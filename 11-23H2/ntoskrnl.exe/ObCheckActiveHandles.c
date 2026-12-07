/*
 * XREFs of ObCheckActiveHandles
 * Callers:
 *     MiFinishCreateSection
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 */

bool __fastcall ObCheckActiveHandles(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v2; // rdi
  __int64 v4; // rbx

  CurrentThread = KeGetCurrentThread();
  v2 = (_QWORD *)(a1 - 32);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 - 32), 0);
  v4 = *(_QWORD *)(a1 - 40);
  ExReleasePushLockEx(v2, 0LL);
  KeLeaveCriticalRegion();
  return v4 != 0;
}
