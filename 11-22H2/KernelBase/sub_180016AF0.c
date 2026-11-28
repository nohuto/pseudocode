/*
 * XREFs of sub_180016AF0 @ 0x180016AF0
 * Callers:
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180016AF0(int a1)
{
  dword_1803835C0 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180383B30);
}
