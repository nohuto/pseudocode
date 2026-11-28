/*
 * XREFs of TxfShutdownVolume @ 0x1C017BB08
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C0063A24 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     TxfSeekNextRm @ 0x1C0149EA8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149F38 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v8; // r14
  __int64 v9; // r15
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r13
  __int64 v14; // r12
  char v15; // [rsp+40h] [rbp-78h] BYREF
  char v16; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v18; // [rsp+58h] [rbp-60h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  __int64 v20; // [rsp+68h] [rbp-50h]
  int v21; // [rsp+70h] [rbp-48h]
  __int64 v22; // [rsp+78h] [rbp-40h]
  char v23; // [rsp+D8h] [rbp+20h] BYREF

  v8 = 0LL;
  P[0] = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v15 = 1;
  v9 = 0LL;
  v19 = 0LL;
  v23 = 1;
  v16 = 0;
  if ( (*(_DWORD *)(a2 + 6516) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v16 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    *(_DWORD *)(a2 + 6516) |= 1u;
    v21 = *(_DWORD *)(a2 + 6512);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    NtfsReleaseVcb(a1, a2);
    v16 = 0;
    if ( v21 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v8 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v11 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6328LL) )
          v11 = a5;
        LOBYTE(v10) = a3;
        TxfShutdownRm(a1, P[0], 0, v10, 1, v11);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6520), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v16 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    v20 = *(_QWORD *)(a2 + 6320);
    v12 = v20;
    *(_QWORD *)(a2 + 6320) = 0LL;
    v13 = *(_QWORD *)(a2 + 6312);
    v22 = v13;
    *(_QWORD *)(a2 + 6312) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    if ( v12 )
    {
      v14 = *(_QWORD *)(v12 + 176);
      v18 = v14;
      NtfsAcquireExclusiveFcb(a1, v14, v12, 1);
      v15 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0LL, 1, 0, 0, &v15);
      if ( !v15 )
      {
        NtfsReleaseFcbEx(a1, v14, 0);
        v15 = 1;
      }
    }
    else
    {
      v14 = v18;
    }
    if ( v13 )
    {
      v9 = *(_QWORD *)(v13 + 176);
      v19 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v13, 1);
      v23 = 0;
      NtfsDecrementCloseCounts(a1, v13, 0LL, 1, 0, 0, &v23);
      if ( !v23 )
      {
        NtfsReleaseFcbEx(a1, v9, 0);
        v23 = 1;
      }
    }
    if ( !v23 && v9 )
      NtfsReleaseFcbEx(a1, v9, 0);
    if ( !v15 && v12 )
      NtfsReleaseFcbEx(a1, v14, 0);
    NtfsReleaseVcb(a1, a2);
    if ( v8 )
    {
      _InterlockedDecrement(v8 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
