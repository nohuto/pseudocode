/*
 * XREFs of IppUpdateUnicastRoute
 * Callers:
 *     IppAddOrDeletePersistentRoutes
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppUpdateAutoConfiguredRoute
 *     Ipv4pAddressInterface
 *     Ipv4pInitializeSubInterface
 *     Ipv4pUpdateDefaultGateway
 *     Ipv6pAddressInterface
 *     Ipv6pInitializeSubInterface
 * Callees:
 *     IppUpdateUnicastRouteUnderLock
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        char *a9,
        char *a10)
{
  __int64 v10; // r15
  __int64 v11; // rbx
  unsigned int updated; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-30h] BYREF

  v10 = *(_QWORD *)a2;
  v11 = a2 + 392;
  memset(&v19, 0, sizeof(v19));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 392), &v19);
  while ( *(_DWORD *)(v11 + 8) )
  {
    ;
  }
  RtlAcquireScalableWriteLockAtDpcLevel(v10 + 192, &LockHandle);
  updated = IppUpdateUnicastRouteUnderLock(a1, (__int64 *)a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
