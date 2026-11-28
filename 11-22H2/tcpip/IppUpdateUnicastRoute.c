/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C00907DC
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C0094A00 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0094E10 (Ipv4pAddressInterface.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A04C4 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4pInitializeSubInterface @ 0x1C00A1AB0 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00A1C38 (Ipv4pUpdateDefaultGateway.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00A2BD0 (Ipv6pInitializeSubInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0182C74 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0192D00 (IppUpdateAutoConfiguredRoute.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00930AC (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00933F8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 *a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  _QWORD *v11; // rbx
  int v12; // edi
  unsigned int updated; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-30h] BYREF

  v10 = *a2;
  v11 = a2 + 49;
  v12 = (int)a2;
  memset(&v19, 0, sizeof(v19));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 49, &v19);
  while ( *((_DWORD *)v11 + 2) )
    ;
  RtlAcquireScalableWriteLockAtDpcLevel(v10 + 192, &LockHandle);
  updated = IppUpdateUnicastRouteUnderLock(a1, v12, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
