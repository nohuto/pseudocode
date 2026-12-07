/*
 * XREFs of PpmCheckContinueExecution
 * Callers:
 *     PpmPerfAction
 *     PpmPerfControlActionCallback
 * Callees:
 *     __security_check_cookie
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetRightAffinityEx
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KiInsertQueueDpc
 *     KiSubtractAffinityEx
 *     memset
 *     PoCopyDeepIdleMask
 */

__int64 PpmCheckContinueExecution()
{
  unsigned int Number; // ebx
  int v2; // eax
  __int64 *v3; // rcx
  _DWORD v4[68]; // [rsp+30h] [rbp-128h] BYREF

  memset(&v4[2], 0, 0x100uLL);
  KeQuerySystemAllowedCpuSetAffinity(
    (unsigned __int16 *)&PpmCachedSystemAllowedCpuSet,
    &PpmCachedSystemAllowedCpuSetVersion);
  Number = KeGetCurrentPrcb()->Number;
  if ( !(unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)&PpmCachedSystemAllowedCpuSet, Number) )
  {
    v4[0] = 2097153;
    memset(&v4[1], 0, 0x104uLL);
    PoCopyDeepIdleMask((unsigned __int16 *)v4);
    v2 = KiSubtractAffinityEx((unsigned __int16 *)&PpmCachedSystemAllowedCpuSet, (char *)v4, v4, HIWORD(v4[0]));
    v3 = (__int64 *)v4;
    if ( !v2 )
    {
      v3 = &PpmCachedSystemAllowedCpuSet;
    }
    LOWORD(Number) = KeFindFirstSetRightAffinityEx(v3);
  }
  if ( !qword_140C3C178 )
  {
    word_140C3C142 = Number + 2048;
  }
  return KiInsertQueueDpc((ULONG_PTR)&PpmCheckDpc, 0LL, 0LL, 0LL, 0);
}
