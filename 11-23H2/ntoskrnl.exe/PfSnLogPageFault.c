/*
 * XREFs of PfSnLogPageFault
 * Callers:
 *     MiCompleteRestrictedImageFault
 *     MiLogRelocationRva
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 * Callees:
 *     ExReleaseRundownProtection_0
 *     PfSnCheckLoggingForThread
 *     PfSnLogPageFaultCommon
 *     PfSnReferenceProcessTrace
 */

void __fastcall PfSnLogPageFault(_QWORD *a1, unsigned __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v7; // rax
  _EX_RUNDOWN_REF *v8; // rbx

  if ( (a3 & 4) == 0 || !a1[4] )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = PfSnReferenceProcessTrace((__int64)CurrentThread->ApcState.Process);
    v8 = (_EX_RUNDOWN_REF *)v7;
    if ( v7 )
    {
      if ( (unsigned int)PfSnCheckLoggingForThread((__int64)CurrentThread, v7, a3) )
      {
        PfSnLogPageFaultCommon((__int64)v8, a1, a1[3], a2, a3);
      }
      ExReleaseRundownProtection_0(v8 + 45);
    }
  }
}
