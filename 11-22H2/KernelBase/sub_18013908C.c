/*
 * XREFs of sub_18013908C @ 0x18013908C
 * Callers:
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18013908C(int a1)
{
  dword_18038359C = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180383B34);
}
