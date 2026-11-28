/*
 * XREFs of WfpAleActivatePendedEndpoint @ 0x1C0169400
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C016A48C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016B800 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0084B60 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C01696D4 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0169A0C (WfpAlepInsertEntryIntoLruList.c)
 */

void __fastcall WfpAleActivatePendedEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  KSPIN_LOCK *v6; // rcx
  KSPIN_LOCK v7; // rax
  KSPIN_LOCK **v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR v11; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v4 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a2 + 592), &v10);
  v5 = *(_DWORD *)(a2 + 48);
  if ( (v5 & 0x20000) == 0 && (v5 & 0x800) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 592);
    WfpAlepFindRemoteEndpoint(a2, &v11, v4);
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleActivatePendedEndpoint");
    v6 = (KSPIN_LOCK *)(a2 + 600);
    v7 = SpinLock[69] + 16LL * (unsigned int)v4;
    v8 = *(KSPIN_LOCK ***)(v7 + 8);
    if ( *v8 != (KSPIN_LOCK *)v7 )
      __fastfail(3u);
    *v6 = v7;
    *(_QWORD *)(a2 + 608) = v8;
    *v8 = v6;
    *(_QWORD *)(v7 + 8) = v6;
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x20000u);
    WfpAlepInsertEntryIntoLruList((unsigned int)v4, a2, *(unsigned int *)(a2 + 620));
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + (v4 << 7)), &v10);
}
