/*
 * XREFs of PiDqQueryLock
 * Callers:
 *     PiDqIrpCancel
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall PiDqQueryLock(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 64), 0);
}
