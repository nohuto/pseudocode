/*
 * XREFs of WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 *     AleRequestConnectionAbort @ 0x1C0156460 (AleRequestConnectionAbort.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0069B18 (WfpAlepDeleteEntryFromTable.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C015B0C8 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v2 = *(_QWORD *)(a1 + 592);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &v10);
  if ( (*(_DWORD *)(a1 + 48) & 0x800) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 512);
    v5 = *(_QWORD **)(a1 + 520);
    if ( *(_QWORD *)(v4 + 8) != a1 + 512
      || *v5 != a1 + 512
      || (*v5 = v4,
          *(_QWORD *)(v4 + 8) = v5,
          _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u),
          AleAcquireEndpointLockEx(
            *(PKSPIN_LOCK *)(a1 + 496),
            &LockHandle,
            (__int64)"WfpAleCloseRemoteEndpointConnection"),
          v6 = (_QWORD *)(a1 + 600),
          v7 = *(_QWORD *)(a1 + 600),
          v8 = *(_QWORD **)(a1 + 608),
          *(_QWORD *)(v7 + 8) != a1 + 600)
      || (_QWORD *)*v8 != v6 )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFFDFFFF);
    AleReleaseEndpointLock(*(_QWORD *)(a1 + 496), &LockHandle);
    *(_QWORD *)(a1 + 608) = a1 + 600;
    *v6 = v6;
    WfpAlepDeleteEntryFromTable(a1);
    WfpAleDereferenceEndpoint(a1, 3);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + (v3 << 7)), &v10);
}
