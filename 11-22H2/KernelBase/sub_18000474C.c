/*
 * XREFs of sub_18000474C @ 0x18000474C
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040A60 @ 0x180040A60 (sub_180040A60.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 *     sub_180147458 @ 0x180147458 (sub_180147458.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18000474C(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2 * (*(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2) + 1LL);
  else
    return a1;
}
