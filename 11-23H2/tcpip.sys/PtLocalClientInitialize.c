/*
 * XREFs of PtLocalClientInitialize
 * Callers:
 *     PtClientInitialize
 * Callees:
 *     WPP_SF_d
 */

__int64 PtLocalClientInitialize()
{
  unsigned __int32 v0; // ebx

  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)PtLocalClientDetachProviderComplete;
  ExInitializeRundownProtection(&RunRef);
  ExWaitForRundownProtectionRelease(&RunRef);
  v0 = NmrRegisterClient(&ClientCharacteristics, 0LL, &NmrClientHandle);
  if ( v0 && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids, v0);
  }
  return v0;
}
