
/**
 * use // godot to flag that it is a documentation for GDExtension
 */

// godot
/**
 *
 * @brief use brief to create a short description about the class!
 *
 * And give it a space of 1 line, here you can write the full, long description about the class
 *
 */
class GodotCalculator : public godot::Node
{

    public:

        // godot
        /**
         * this is a constant that stores the value of PI
         */
        static const double PI = 3.14;

        // godot
        /**
         * this is a constant that stores the value of TAU [br]
         *
         * TAU is basically double the value of PI
         */
        static const double TAU = 6.28;

        // godot
        /**
         * an enum that defines a list of calculation mode you can use for the calculator
         *
         * @enum EASY     the calculator will be easy to use, perfect for kids below the age of 5
         * @enum MEDIUM   the calculator will be harder to use, perfect for elementary & highschool student
         * @enum HARD     the calcultor will be very hard to use, perfect for college student
         * @enum EXTREME  the calculator will be very extreme, only for scientist and expert mathematician
         * @enum GOD_MODE the calculator will become a GOD
         */
        enum CalculationMode {
            EASY     = 0,
            MEDIUM   = 1,
            HARD     = 2,
            EXTREME  = 3,
            GOD_MODE = 4,
        }

        // godot
        /**
         * determine the calculator calculation mode
         */
        int calculation_mode = 0;
        int get_calculation_mode();
        void set_calculation_mode(int p_new_calculation_mode);

        // godot
        /**
         * the color of the calculator
         *
         * NOTE: member / variable documentation works by checking whether it has an assignment, if you simply try to
         * [code] godot::Ref<godot::Material> solid_material; [/code]
         * the python script would not know that it is a variable, so make sure to always give it a default value, and
         * if its intended to be empty, considering use nullptr
         */
        godot::Ref<godot::Material> color = nullptr;
        godot::Ref<godot::Material> get_color();
        void set_color(godot::Ref<godot::Material> new_material);

        // godot
        /**
         * perform an addition operation
         *
         * @param int first_number  the first number
         * @param int second_number the second number
         * @return int the addition result of those 2 numbers
         */
        int add(int p_first_number, int p_second_number);

        // godot
        /**
         * perform an subtraction operation
         *
         * @param int first_number  the first number
         * @param int second_number the second number
         * @return int the subtraction result of those 2 numbers
         */
        int sub(int p_first_number, int p_second_number);

}
