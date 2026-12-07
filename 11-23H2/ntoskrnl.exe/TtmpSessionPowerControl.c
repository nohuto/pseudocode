/*
 * XREFs of TtmpSessionPowerControl
 * Callers:
 *     TtmpActivateSessionWorker
 *     TtmpDeactivateSessionWorker
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoSessionPowerControl
 *     TtmiLogSessionPowerControlStart
 *     TtmiLogSessionPowerControlStop
 */

void __fastcall TtmpSessionPowerControl(__int64 a1, char a2, int a3)
{
  unsigned int v3; // ebx
  struct _KTHREAD *CurrentThread; // rax

  v3 = *(_DWORD *)a1;
  TtmiLogSessionPowerControlStart(a2, a3);
  *(_QWORD *)(a1 + 232) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  PoSessionPowerControl(a2, a3, v3);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
  *(_QWORD *)(a1 + 232) = KeGetCurrentThread();
  TtmiLogSessionPowerControlStop();
}
