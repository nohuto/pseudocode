/*
 * XREFs of PspLockProcessExclusive
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall PspLockProcessExclusive(__int64 a1, struct _KTHREAD *a2)
{
  --a2->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1080), 0);
}
