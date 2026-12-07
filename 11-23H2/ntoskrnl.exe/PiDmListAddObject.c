/*
 * XREFs of PiDmListAddObject
 * Callers:
 *     IopRegisterDeviceInterface
 *     PiDmListInitEnumCallback
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListAddObjectWorker
 */

void __fastcall PiDmListAddObject(int a1, __int64 a2, unsigned __int64 *a3, char *a4)
{
  _ERESOURCE *ObjectManagerForObjectType; // rax
  struct _KTHREAD *CurrentThread; // r10
  _ERESOURCE *v10; // rbx
  struct _KTHREAD *v11; // r8

  ObjectManagerForObjectType = (_ERESOURCE *)PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  CurrentThread = KeGetCurrentThread();
  v10 = ObjectManagerForObjectType;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a2, 0);
  v11 = KeGetCurrentThread();
  --v11->KernelApcDisable;
  ExAcquirePushLockSharedEx(a3, 0);
  PiDmListAddObjectWorker(a1, v10, a2, (__int64)a3, a4);
  ExReleasePushLockEx(a3, 0LL);
  KeLeaveCriticalRegion();
  ExReleasePushLockEx((_QWORD *)a2, 0LL);
  KeLeaveCriticalRegion();
}
