/*
 * XREFs of WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00B3488
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 */

void __fastcall WfpAleSetUdpCachedRemoteEndpoint(KSPIN_LOCK *a1, KSPIN_LOCK a2)
{
  __int64 v4; // rcx
  bool v5; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx(a1, &LockHandle, (__int64)"WfpAleSetUdpCachedRemoteEndpoint");
  v4 = a1[91];
  if ( v4 )
    WfpAleDereferenceEndpoint(v4, 18);
  v5 = gAleDebugEnabled == 0;
  a1[91] = a2;
  if ( !v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 152) + 72LL));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 152) + 16LL));
  }
  AleReleaseEndpointLock((__int64)a1, &LockHandle);
}
