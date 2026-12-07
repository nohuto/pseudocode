/*
 * XREFs of ObpLockDirectoryShared
 * Callers:
 *     NtQueryDirectoryObject
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     ExAcquirePushLockSharedEx
 */

void __fastcall ObpLockDirectoryShared(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 21) = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 296), 0);
}
