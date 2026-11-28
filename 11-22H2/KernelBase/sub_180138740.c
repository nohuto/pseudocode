/*
 * XREFs of sub_180138740 @ 0x180138740
 * Callers:
 *     <none>
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_1801385E0 @ 0x1801385E0 (sub_1801385E0.c)
 */

PVOID __fastcall sub_180138740(PVOID P, char a2)
{
  sub_1801385E0((__int64)P);
  if ( (a2 & 1) != 0 )
    AppXFreeMemory_0(P);
  return P;
}
