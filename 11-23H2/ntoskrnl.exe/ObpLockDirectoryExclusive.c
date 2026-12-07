/*
 * XREFs of ObpLockDirectoryExclusive
 * Callers:
 *     NtSetInformationObject
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpCloseHandle
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall ObpLockDirectoryExclusive(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 21) = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 296), 0);
}
