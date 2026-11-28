/*
 * XREFs of TxfShutdownVolume @ 0x1C016F2E4
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C00606B8 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02632A8 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     TxfSeekNextRm @ 0x1C014F9E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA78 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v8; // r14
  __int64 v9; // r15
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r12
  char v17; // [rsp+40h] [rbp-78h] BYREF
  char v18; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h]
  __int64 v21; // [rsp+60h] [rbp-58h]
  __int64 v22; // [rsp+68h] [rbp-50h]
  int v23; // [rsp+70h] [rbp-48h]
  __int64 v24; // [rsp+78h] [rbp-40h]
  char v25; // [rsp+D8h] [rbp+20h] BYREF

  v8 = 0LL;
  P[0] = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v17 = 1;
  v9 = 0LL;
  v21 = 0LL;
  v25 = 1;
  v18 = 0;
  if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v18 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    *(_DWORD *)(a2 + 6500) |= 1u;
    v23 = *(_DWORD *)(a2 + 6496);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    NtfsReleaseVcb(v10, a2);
    v18 = 0;
    if ( v23 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v8 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v12 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6312LL) )
          v12 = a5;
        LOBYTE(v11) = a3;
        TxfShutdownRm(a1, P[0], 0, v11, 1, v12);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6504), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v18 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    v22 = *(_QWORD *)(a2 + 6304);
    v13 = v22;
    *(_QWORD *)(a2 + 6304) = 0LL;
    v14 = *(_QWORD *)(a2 + 6296);
    v24 = v14;
    *(_QWORD *)(a2 + 6296) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    if ( v13 )
    {
      v16 = *(_QWORD *)(v13 + 176);
      v20 = v16;
      NtfsAcquireExclusiveFcb(a1, v16, v13, 1);
      v17 = 0;
      NtfsDecrementCloseCounts(a1, v13, 0LL, 1, 0, 0, &v17);
      if ( !v17 )
      {
        NtfsReleaseFcbEx(a1, v16, 0);
        v17 = 1;
      }
    }
    else
    {
      v16 = v20;
    }
    if ( v14 )
    {
      v9 = *(_QWORD *)(v14 + 176);
      v21 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v14, 1);
      v25 = 0;
      NtfsDecrementCloseCounts(a1, v14, 0LL, 1, 0, 0, &v25);
      if ( !v25 )
      {
        NtfsReleaseFcbEx(a1, v9, 0);
        v25 = 1;
      }
    }
    if ( !v25 && v9 )
      NtfsReleaseFcbEx(a1, v9, 0);
    if ( !v17 && v13 )
      NtfsReleaseFcbEx(a1, v16, 0);
    NtfsReleaseVcb(v15, a2);
    if ( v8 )
    {
      _InterlockedDecrement(v8 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
