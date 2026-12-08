/*
 * XREFs of KiSetThreadQosLevelUnsafe
 * Callers:
 *     KeApplyWobBamQos
 *     KeSetProcessPpmPolicy
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiComputeEffectivePriority
 *     KiConvertDynamicHeteroPolicy
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiInitializeForegroundBoostThread
 *     KiRemoveBoostThread
 *     KiSetPriorityThread
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KzHeteroRefreshWorkloadProperties
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSetThreadQosLevelUnsafe(struct _KTHREAD *a1, int a2)
{
  __int64 result; // rax
  volatile int ThreadFlags2; // ett

  do
  {
    ThreadFlags2 = a1->ThreadFlags2;
    result = (unsigned int)_InterlockedCompareExchange(&a1->ThreadFlags2, a2 | ThreadFlags2 & 0xFFFFFF00, ThreadFlags2);
  }
  while ( ThreadFlags2 != (_DWORD)result );
  return result;
}
