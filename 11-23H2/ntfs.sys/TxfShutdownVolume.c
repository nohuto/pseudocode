/*
 * XREFs of TxfShutdownVolume
 * Callers:
 *     NtfsCommonPnp
 *     NtfsDismountVolume
 *     NtfsLockVolume
 *     TxfShutdownVolumeNoRaise
 *     TxfSurpriseShutdownVolume
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupIrpContext
 *     NtfsDecrementCloseCounts
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     TxfDeleteTxfRmcb
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfShutdownRm
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  volatile signed __int32 *v8; // r14
  __int64 v9; // r15
  _BYTE *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r12
  char v14; // [rsp+40h] [rbp-78h] BYREF
  char v15; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+60h] [rbp-58h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  int v20; // [rsp+70h] [rbp-48h]
  __int64 v21; // [rsp+78h] [rbp-40h]
  char v22; // [rsp+D8h] [rbp+20h] BYREF

  v8 = 0LL;
  P[0] = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v14 = 1;
  v9 = 0LL;
  v18 = 0LL;
  v22 = 1;
  v15 = 0;
  if ( (*(_DWORD *)(a2 + 6516) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    *(_DWORD *)(a2 + 6516) |= 1u;
    v20 = *(_DWORD *)(a2 + 6512);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    NtfsReleaseVcb(a1, a2);
    v15 = 0;
    if ( v20 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v8 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
        {
          break;
        }
        v10 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6328LL) )
        {
          v10 = a5;
        }
        TxfShutdownRm(a1, (__int64)P[0], 0, a3, 1, v10);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6520), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    v19 = *(_QWORD *)(a2 + 6320);
    v11 = v19;
    *(_QWORD *)(a2 + 6320) = 0LL;
    v12 = *(_QWORD *)(a2 + 6312);
    v21 = v12;
    *(_QWORD *)(a2 + 6312) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    if ( v11 )
    {
      v13 = *(_QWORD *)(v11 + 176);
      v17 = v13;
      NtfsAcquireExclusiveFcb(a1, v13, v11, 1);
      v14 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0LL, 1, 0, 0, &v14);
      if ( !v14 )
      {
        NtfsReleaseFcbEx(a1, v13, 0);
        v14 = 1;
      }
    }
    else
    {
      v13 = v17;
    }
    if ( v12 )
    {
      v9 = *(_QWORD *)(v12 + 176);
      v18 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v12, 1);
      v22 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0LL, 1, 0, 0, &v22);
      if ( !v22 )
      {
        NtfsReleaseFcbEx(a1, v9, 0);
        v22 = 1;
      }
    }
    if ( !v22 && v9 )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    if ( !v14 && v11 )
    {
      NtfsReleaseFcbEx(a1, v13, 0);
    }
    NtfsReleaseVcb(a1, a2);
    if ( v8 )
    {
      _InterlockedDecrement(v8 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb((char *)P[0]);
      }
    }
  }
}
