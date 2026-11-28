/*
 * XREFs of sub_18000FC14 @ 0x18000FC14
 * Callers:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_18000FA2C @ 0x18000FA2C (sub_18000FA2C.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     sub_180155E84 @ 0x180155E84 (sub_180155E84.c)
 *     PackageSidFromProductId @ 0x1801561D0 (PackageSidFromProductId.c)
 *     sub_18016479C @ 0x18016479C (sub_18016479C.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_18000FC3C @ 0x18000FC3C (sub_18000FC3C.c)
 */

PVOID __fastcall sub_18000FC14(PVOID P)
{
  sub_18000FC3C();
  AppXFreeMemory_0(P);
  return P;
}
