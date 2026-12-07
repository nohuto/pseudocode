/*
 * XREFs of WfpAleSetSecurityRealmIdOnEndpoint
 * Callers:
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpNamedPoolFree
 */

__int64 __fastcall WfpAleSetSecurityRealmIdOnEndpoint(__int64 a1, __int64 a2)
{
  PVOID v5; // [rsp+28h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleSetSecurityRealmIdOnEndpoint");
  v5 = *(PVOID *)(a1 + 272);
  *(_DWORD *)(a1 + 264) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 272) = *(_QWORD *)(a2 + 8);
  AleReleaseEndpointLock(a1, &LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x4000u);
  return WfpNamedPoolFree('RSpI', &v5);
}
