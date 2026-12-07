/*
 * XREFs of ObMakeTemporaryObject
 * Callers:
 *     IoCreateDriver
 *     IoDeleteDevice
 *     IoDeleteDriver
 *     IopCompleteUnloadOrDelete
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     IopUnloadDriver
 *     IovpUnloadDriver
 *     NtMakeTemporaryObject
 *     ObpDirectoryTeardownCallback
 *     ObShutdownSystem
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     ObpDeleteNameCheck
 */

void __stdcall ObMakeTemporaryObject(PVOID Object)
{
  struct _KTHREAD *CurrentThread; // rax
  char *v2; // rdi

  CurrentThread = KeGetCurrentThread();
  v2 = (char *)Object - 48;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Object - 4, 0);
  v2[27] &= ~0x10u;
  ExReleasePushLockEx((_QWORD *)v2 + 2, 0LL);
  KeLeaveCriticalRegion();
  ObpDeleteNameCheck((__int64)v2);
}
