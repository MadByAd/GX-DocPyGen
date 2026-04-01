
![Logo](./logo.png)

# GX DOCPYGEN

GX DOCPYGEN which is an abbreviation of GDExtension Documentation Python Generator is a simple yet effective single file python script that was to created to aid GDExtension development in writing documentation. You see, GDExtension uses XML for documentation instead of reading the C++ file, because i haven't found a tool that do this for me *(as of writing this script in 2024, but i only released it now 2026)* i wrote this simple python script that parses every header file for GDExtension documentation and convert it into an XML structure. Originally it took me just around half a day to write the script, but now that im gonna release i have made some changes and its better than the original

## USAGE

Before running the script, there are minor configuration that you needed to do. Open the file and find these lines:

```python
# set the folder for where to search the header file
# default value is "src/"
# this will search for every header file inside src/
FOLDER_TO_SEARCH = os.path.join(BASE_DIR, "example_cpp/")


# set the folder for where the generated document should be stored
# default value is "docs/"
OUTPUT_FOLDER = os.path.join(BASE_DIR, "docs/")


# files or folder to exclude
# we don't need to document "register_types.h" so we added there
# you can write "folder_name/*" which would ignore every file inside folder_name
FILES_TO_EXCLUDE = [
    "gdextension_docs.h",
    "register_types.h",
]


# set the godot version in which the extension supports
GODOT_VERSION = "4.4"
```

those 4 constants are the configuration variable that you need to change according to your project

- `FOLDER_TO_SEARCH` basically tells where are your header files located
- `OUTPUT_FOLDER` basically tells where to put the generated XML file
- `FILES_TO_EXCLUDE` exclude a list of files where you don't want a documentation to be generate
- `GODOT_VERSION` tells the godot version in the XML documentation

Ignore the `BASE_DIR` constant since that just tell the path to be at the same level of the python script, so if the value is `src/` then it will find the `src/` folder that is in the same level as the python script

After done configuring, you can just run the code like this:
```bash
py generate_docs
```

And it would output something like this

```
  ___  _  _    ____   __    ___  ____  _  _  ___  ____  __ _
 / __)( \/ )  (    \ /  \  / __)(  _ \( \/ )/ __)(  __)(  ( \
( (_ \ )  (    ) D ((  O )( (__  ) __/ )  /( (_ \ ) _) /    /
 \___/(_/\_)  (____/ \__/  \___)(__)  (__/  \___/(____)\_)__)
───────────────────────────────────────────────────────────────────────────────────────
Begin documentation generation.
Build Date-Time: 19-02-2026 14:48:38
Finding Header Files in: F:\Project Kubus\gdextension\k-voxel\src/
XML Documentation will be outputted to: F:\Project Kubus\gdextension\k-voxel\docs/
───────────────────────────────────────────────────────────────────────────────────────

• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/face_rotation_calculator.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel_block.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel_block_loader.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel_chunk.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel_model.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel_model_drawer.h
• Parsing File: F:\Project Kubus\gdextension\k-voxel\src/voxel_model_loader.h

Documentation generation complete!
Summary:
Build Duration: 0.01s
Parsed Header Files: 9
XML Documentation Output Folder: F:\Project Kubus\gdextension\k-voxel\docs/
```

## Rules When Writing Documentation

There are some rules though when writing documentation. You see, the python script isn't really all that advance and over engineered, it was simple and was created to do simple task. The rule itself isn't that hard to follow

### 1. Use // godot

this is the most important role and the core feature of this script. Use `// godot` to flag that the documentation comment below will be processed by the python script

```C++
// godot
/**
 * this is a variable that will be shown in Godot
 * and this documentation will be available in Godot
 */
int foo = 0;
```

this is done so that the python script will be fast because it only parse code comment that are actually intended for GDExtension documentation

```C++
/**
 * this variable will only be shown in C++
 * and this documentation is only for C++
 */
int bar = 0;
```

### 2. Writing Rule for Class

When writing a documentation for a class, use `@brief` for the short description of the class and add an empty line and after that you can add your class full and long description about it

```C++
// godot
/**
 *
 * @brief a short description of the class
 *
 * Write your long description here
 *
 */
class MyClass : public godot::Node
```

### 3. Writing Rule for Variables

Another thing to point out is, that variable must have a default value. Because the simplicity of the script, the script only knows it is a variable by checking the `=` *(equation)* sign. So make sure that your GDExtension variables has a default value to it, otherwise it would not be processed as it thinks its not a variable

```C++
// godot
/**
 * the car body color
 */
godot::Ref<godot::Material> color = nullptr;
godot::Ref<godot::Material> get_color();
void set_color(godot::Ref<godot::Material> new_material);
```

### 4. Writing Rule for Contants

constant is quite is simple though, just make sure you add the `// godot` flag and the `const` keyword

```C++
// godot
/**
 * the value of the golden ration
 */
static const double GOLDEN_RATIO = 1.618;
```

### 5. Writing Rule for Enum

when writing enum, make sure to use `@enum` to describe each value of the enum

```C++
// godot
/**
 * list of status
 *
 * @enum SUCCESS indicate a success response
 * @enum LOADING indicate that a response has not yet been received
 * @enum FAILED  indicate that the response failed
 */
enum Status {
    SUCCESS = 0,
    LOADING = 1,
    FAILED = 2,
}
```

### 6. Writing Rule for Methods

when writing methods, make sure to use `@param` to describe each parameters and `@return` to describe the return value of the method

```C++
// godot
/**
 * perform an addition operation
 *
 * @param int first_number  the first number
 * @param int second_number the second number
 * @return int the addition result of those 2 numbers
 */
int add(int p_first_number, int p_second_number);
```

## Example Code

Or you can just view the example C++ code in this repository if you want to see what a typical GDExtension class and its documentation looked like

[View Example GDExtension C++ Code with Documentations](./example_cpp/godot_calculator.h)
