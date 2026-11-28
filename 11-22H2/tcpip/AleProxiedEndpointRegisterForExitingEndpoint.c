/*
 * XREFs of AleProxiedEndpointRegisterForExitingEndpoint @ 0x1C0164850
 * Callers:
 *     <none>
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 */

__int64 __fastcall AleProxiedEndpointRegisterForExitingEndpoint(KSPIN_LOCK *a1, __int64 a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx(a1, &LockHandle, (__int64)"AleProxiedEndpointRegisterForExitingEndpoint");
  *(_QWORD *)(a1[56] + 536) = a2;
  AleReleaseEndpointLock((__int64)a1, &LockHandle);
  return 0LL;
}
