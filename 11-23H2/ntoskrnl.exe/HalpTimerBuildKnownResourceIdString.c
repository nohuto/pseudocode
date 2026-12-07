/*
 * XREFs of HalpTimerBuildKnownResourceIdString
 * Callers:
 *     HalpInitializeTimers
 *     HalpTimerRegister
 * Callees:
 *     HalpExtBuildResourceIdString
 */

__int64 __fastcall HalpTimerBuildKnownResourceIdString(__int64 a1, int a2, wchar_t *Dst)
{
  size_t SizeInWords; // [rsp+38h] [rbp-20h]

  LODWORD(SizeInWords) = a2;
  return HalpExtBuildResourceIdString(
           1413894989,
           0,
           0x4100u,
           *(_WORD *)(a1 + 136),
           1u,
           0,
           *(_DWORD *)(a1 + 140),
           SizeInWords,
           Dst);
}
