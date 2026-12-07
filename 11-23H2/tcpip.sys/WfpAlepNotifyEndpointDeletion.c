/*
 * XREFs of WfpAlepNotifyEndpointDeletion
 * Callers:
 *     WfpAlepEndpointCleanup
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpPoolFree
 */

void __fastcall WfpAlepNotifyEndpointDeletion(__int64 a1)
{
  PVOID *v2; // rbx
  void (__fastcall *v3)(PVOID); // rax
  PVOID v4; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v6; // [rsp+50h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAlepNotifyEndpointDeletion");
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x100000u);
  AleReleaseEndpointLock(a1, &LockHandle);
  v2 = *(PVOID **)(a1 + 624);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 624) = *v2;
    do
    {
      v3 = (void (__fastcall *)(PVOID))v2[2];
      v4 = v2[3];
      v6 = v2;
      v3(v4);
      ObfDereferenceObject(v2[1]);
      v2 = *(PVOID **)(a1 + 624);
      if ( v2 )
      {
        *(_QWORD *)(a1 + 624) = *v2;
      }
      WfpPoolFree((void **)&v6);
    }
    while ( v2 );
  }
}
