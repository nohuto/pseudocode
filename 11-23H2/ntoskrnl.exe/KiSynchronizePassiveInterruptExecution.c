/*
 * XREFs of KiSynchronizePassiveInterruptExecution
 * Callers:
 *     KeSynchronizeExecution
 * Callees:
 *     _guard_dispatch_icall
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

char __fastcall KiSynchronizePassiveInterruptExecution(PKINTERRUPT a1, __int64 (__fastcall *a2)(__int64), __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(a1->PassiveEvent, Executive, 0, 0, 0LL);
  LOBYTE(a3) = a2(a3);
  KeSetEvent(a1->PassiveEvent, 0, 0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return a3;
}
