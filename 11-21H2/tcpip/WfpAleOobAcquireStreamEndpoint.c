/*
 * XREFs of WfpAleOobAcquireStreamEndpoint @ 0x1C00C32A0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 */

__int64 __fastcall WfpAleOobAcquireStreamEndpoint(__int64 a1)
{
  __int64 v1; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  if ( (*(_DWORD *)(a1 + 128) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleOobAcquireStreamEndpoint");
    if ( (*(_DWORD *)(a1 + 128) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 352) + 104LL));
      v1 = *(_QWORD *)(a1 + 352);
    }
    AleReleaseEndpointLock(a1, &LockHandle);
  }
  return v1;
}
