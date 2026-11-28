/*
 * XREFs of sub_180042180 @ 0x180042180
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_1800B4378 @ 0x1800B4378 (sub_1800B4378.c)
 */

__int64 __fastcall sub_180042180(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a2 == 1 )
  {
    RtlInitializeCriticalSectionAndSpinCount(&stru_1803824A0, 0xFA0u);
  }
  else if ( !a2 && !a3 )
  {
    RtlDeleteCriticalSection(&stru_1803824A0);
  }
  sub_1800B4378(a1, a2, a3);
  return sub_1800421F4(a1, a2, a3);
}
