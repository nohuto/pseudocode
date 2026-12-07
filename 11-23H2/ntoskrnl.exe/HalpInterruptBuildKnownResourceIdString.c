/*
 * XREFs of HalpInterruptBuildKnownResourceIdString
 * Callers:
 *     HalpInterruptRegisterController
 * Callees:
 *     HalpExtBuildResourceIdString
 */

__int64 __fastcall HalpInterruptBuildKnownResourceIdString(__int64 a1, __int64 a2, wchar_t *Dst)
{
  size_t SizeInWords; // [rsp+38h] [rbp-20h]

  LODWORD(SizeInWords) = 75;
  return HalpExtBuildResourceIdString(
           1413894989,
           0,
           0x4000u,
           *(_WORD *)(a1 + 228),
           1u,
           0,
           *(_DWORD *)(a1 + 232),
           SizeInWords,
           Dst);
}
