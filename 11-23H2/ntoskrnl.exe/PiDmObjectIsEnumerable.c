/*
 * XREFs of PiDmObjectIsEnumerable
 * Callers:
 *     PiDmEnumObjectsWithCallback
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 */

char __fastcall PiDmObjectIsEnumerable(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rax
  char v3; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)BugCheckParameter2, 0);
  v3 = *(_DWORD *)(BugCheckParameter2 + 32) & 1;
  ExReleasePushLockEx((_QWORD *)BugCheckParameter2, 0LL);
  KeLeaveCriticalRegion();
  return v3;
}
