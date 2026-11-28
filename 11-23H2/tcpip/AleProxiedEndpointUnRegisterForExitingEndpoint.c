/*
 * XREFs of AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x1C0165520
 * Callers:
 *     <none>
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 */

__int64 __fastcall AleProxiedEndpointUnRegisterForExitingEndpoint(KSPIN_LOCK *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx(a1, &LockHandle, (__int64)"AleProxiedEndpointUnRegisterForExitingEndpoint");
  *(_QWORD *)(a1[56] + 536) = 0LL;
  AleReleaseEndpointLock((__int64)a1, &LockHandle);
  return 0LL;
}
