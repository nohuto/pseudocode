/*
 * XREFs of TtmpInitiateModernStandbyTransition
 * Callers:
 *     TtmpActivateSessionWorker
 *     TtmpDeactivateSessionWorker
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoTtmInitiatePowerStateTransition
 *     TtmiLogInitiateModernStandbyTransitionStart
 *     TtmiLogInitiateModernStandbyTransitionStop
 */

__int64 __fastcall TtmpInitiateModernStandbyTransition(__int64 a1, char a2, int a3)
{
  unsigned int v6; // eax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int v8; // ebx

  TtmiLogInitiateModernStandbyTransitionStart(a2, a3);
  *(_QWORD *)(a1 + 232) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  v6 = PoTtmInitiatePowerStateTransition(a2, a3);
  CurrentThread = KeGetCurrentThread();
  v8 = v6;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
  *(_QWORD *)(a1 + 232) = KeGetCurrentThread();
  TtmiLogInitiateModernStandbyTransitionStop(v8);
  return v8;
}
