sept. 14th

## Pseudo Code Example

**START**

\_\_\_

**DEF** purchase price A as ppA

**DEF** purchase price B as ppB

**DEF** fuel efficiency A as feA

**DEF** fuel efficiency B as feB\
**DEF** annual miles driven as annual_miles

**DEF** time period intended to keep car as time_period

**DEF** average estimated fuel costs as fuel_cost_avg

**OUTPUT** "Enter a number for purchase price A"

**INPUT** ppA

**OUTPUT** "Enter a number for purchase price B"

**INPUT** ppB

**OUTPUT** "Enter a number for fuel efficiency A"

**INPUT** feA

**OUTPUT** "Enter a number for fuel efficiency B"

**INPUT** feB

**OUTPUT** "Enter the annual miles your expect to drive"**\
INPUT** annual_miles

**OUTPUT** "Enter how long you intend to keep the car"**\
INPUT** time_period

**OUTPUT** "Enter how

**INPUT** fuel_cost_avg

\_\_\_\_\_\_

**DEF** annual_fuel_cons_A

**CALCULATE** annual_miles / feA

**DEF** annual_fuel_cost_A

**CALCULATE** fuel_cost_avg \* annual_fuel_cons_A

**DEF** op_cost_A

**CALCULATE** time_period \* annual_fuel_cost_A

**DEF** total_cost_A

**CALCULATE** ppA + opp_A

\_\_\_\_\_\_

**DEF** annual_fuel_cons_B

**CALCULATE** annual_miles / feB

**DEF** annual_fuel_cost_B

**CALCULATE** fuel_cost_avg \* annual_fuel_cons_B

**DEF** op_cost_B

**CALCULATE** time_period \* annual_fuel_cost_B

**DEF** total_cost_B

**CALCULATE** ppA + opp_B

\_\_\_\_

**OUPUT** Option B costs total_cost_B

**OUTPUT** Option A costs total_cost_A

**IF** total_cost_A \> total_cost_B **THEN**

**{BEGIN**

**OUTPUT** Option B is your best financial choice.

**END**

**ELSE IF** total_cost_A \< total_cost_B **THEN**

**BEGIN**

**OUTPUT** Option A is your best financial choice.

**END\
ELSE**

**BEGIN**

**OUTPUT** Option A and B are equally suitable financial options.

\_\_\_

**STOP**

## Datatypes

`int`

`short`

`long`

`float`

`double`

`long double`

`bool`

``` cpp
#include <iostreme>
using names
```