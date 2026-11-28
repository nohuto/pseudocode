/*
 * XREFs of WfpAleOobAcquireStreamEndpoint @ 0x1C00CE170
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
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
