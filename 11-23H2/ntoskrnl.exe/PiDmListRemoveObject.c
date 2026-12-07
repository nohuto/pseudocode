/*
 * XREFs of PiDmListRemoveObject
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListRemoveObjectWorker
 */

void __fastcall PiDmListRemoveObject(int a1, __int64 a2, unsigned __int64 *a3, char *a4)
{
  void *ObjectManagerForObjectType; // rax
  struct _KTHREAD *CurrentThread; // r10
  __int64 v10; // rbx
  struct _KTHREAD *v11; // r8

  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  CurrentThread = KeGetCurrentThread();
  v10 = (__int64)ObjectManagerForObjectType;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a2, 0);
  v11 = KeGetCurrentThread();
  --v11->KernelApcDisable;
  ExAcquirePushLockSharedEx(a3, 0);
  PiDmListRemoveObjectWorker(a1, v10, (char *)a2, (__int64)a3, a4);
  ExReleasePushLockEx(a3, 0LL);
  KeLeaveCriticalRegion();
  ExReleasePushLockEx((_QWORD *)a2, 0LL);
  KeLeaveCriticalRegion();
}
