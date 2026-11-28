/*
 * XREFs of sub_180133778 @ 0x180133778
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_1800435C8 @ 0x1800435C8 (sub_1800435C8.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

__int64 __fastcall sub_180133778(__int64 a1)
{
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = GetLastError();
  return a1;
}
