/*
 * XREFs of sub_180016A34 @ 0x180016A34
 * Callers:
 *     sub_180015EC0 @ 0x180015EC0 (sub_180015EC0.c)
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180016A34(int a1)
{
  dword_1803835B0 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180383B38);
}
