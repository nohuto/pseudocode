/*
 * XREFs of NtfsFlushVolume @ 0x1C01680A0
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C0226350 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0246280 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C002A784 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C002CCD8 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0050CB8 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPurgeLogFile @ 0x1C0054158 (NtfsPurgeLogFile.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rsi
  char v6; // dl
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // r12d
  __int64 v14; // r13
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r13
  __int64 v18; // rax
  _QWORD *NextChildScb; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int k; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  NTSTATUS Status; // eax
  ULONG v30; // eax
  unsigned int n; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  _QWORD *v38; // r12
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v43; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v44; // [rsp+38h] [rbp-F0h]
  int v45; // [rsp+40h] [rbp-E8h]
  unsigned int v46; // [rsp+44h] [rbp-E4h] BYREF
  unsigned int j; // [rsp+48h] [rbp-E0h]
  _WORD *i; // [rsp+50h] [rbp-D8h]
  _QWORD *m; // [rsp+58h] [rbp-D0h]
  __int64 v50; // [rsp+68h] [rbp-C0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-A8h]
  unsigned int v53; // [rsp+84h] [rbp-A4h]
  _WORD *v54; // [rsp+88h] [rbp-A0h]
  __int64 v55; // [rsp+90h] [rbp-98h]
  _DWORD *v56; // [rsp+98h] [rbp-90h]
  PVOID RestartKey; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-80h]
  unsigned int v59; // [rsp+B0h] [rbp-78h]
  _DWORD *v60; // [rsp+C0h] [rbp-68h]
  __int128 v61; // [rsp+D8h] [rbp-50h]
  __int64 v62; // [rsp+E8h] [rbp-40h]

  v56 = a1;
  v60 = a1;
  v55 = a2;
  v46 = 0;
  v5 = 0LL;
  v44 = 0LL;
  v50 = 0LL;
  i = 0LL;
  v54 = 0LL;
  IoStatus = 0LL;
  v6 = a3 & 0x3F;
  v43 = a3 & 0x3F;
  v7 = a3 >> 5;
  LOBYTE(v7) = (a3 >> 6) & 0xF | (a3 >> 7) & 0x10 | v7 & 0x20;
  BYTE2(v43) = v7;
  if ( (a1[3] & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1118075LL);
  if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppd_EtwWriteTransfer(v7, &flush_c3966, KeGetCurrentThread(), a2, v43);
    v5 = v44;
    LOBYTE(v7) = BYTE2(v43);
    v6 = v43;
  }
  if ( (v6 & 3) != 0 || (v7 & 0x10) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
  v45 = 1;
  SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80u);
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 0x8000000) != 0 )
  {
    BYTE1(v43) |= 0x80u;
    LOBYTE(v43) = v43 & 0xFE;
    BYTE2(v43) &= ~0x10u;
  }
  if ( (v8 & 0x2000000) != 0 )
    LOBYTE(v43) = v43 & 0xFE;
  if ( (v43 & 2) != 0 || (v43 & 0x100000) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200u);
  if ( (v43 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 232), NtfsLargeMax);
  if ( (v43 & 8) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 24), 1u);
  if ( (v43 & 0x10) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 24), 8u);
  if ( (v43 & 0x18) != 0 || (v43 & 0x8000) != 0 )
    *(_BYTE *)(a2 + 10368) = 0;
  v9 = *(_DWORD *)(a2 + 1388);
  v10 = v9 / 0x7A120;
  if ( dword_1C00A45F4 > v9 / 0x7A120 )
    v10 = dword_1C00A45F4;
  v59 = v10;
  v11 = (v9 + 15) >> 4;
  if ( v10 < v11 )
    v11 = v10;
  if ( v9 <= dword_1C00A45F0 || v11 < 2 )
  {
    v13 = 0;
    j = 0;
    v14 = a2 + 656;
    do
    {
      RestartKey = 0LL;
      ExAcquirePushLockSharedEx(v14, 0LL);
      v15 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
      v5 = (__int64)v15;
      if ( v15 )
        v5 = v15[1];
      v44 = v5;
      if ( v5 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v5 + 28), 1u);
        BYTE1(v43) |= 4u;
        v5 = v44;
        v13 = j;
      }
      ExReleasePushLockEx(v14, 0LL);
      v58 = v14;
      while ( v5 )
      {
        ExAcquirePushLockSharedEx(v14, 0LL);
        v16 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
        v17 = (__int64)v16;
        if ( v16 )
          v17 = v16[1];
        v50 = v17;
        if ( v17 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v17 + 28), 1u);
          BYTE1(v43) |= 2u;
          v5 = v44;
          v13 = j;
        }
        ExReleasePushLockEx(v58, 0LL);
        NtfsFlushVolumeFlushSingleFcb(
          (__int64)a1,
          a2,
          v5,
          (volatile signed __int32 *)&v43,
          v13,
          (volatile signed __int32 *)&v46);
        v5 = v17;
        v44 = v17;
        LOBYTE(v12) = ((BYTE1(v43) ^ (2 * BYTE1(v43))) & 4 ^ BYTE1(v43)) & 0xFD;
        BYTE1(v43) = v12;
        v14 = v58;
      }
      j = ++v13;
    }
    while ( v13 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v43, (__int64)&v46, v11);
  }
  v18 = *(_QWORD *)(a2 + 32);
  if ( v18 )
  {
    v5 = *(_QWORD *)(v18 + 176);
    v44 = v5;
    NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
    BYTE1(v43) |= 0x10u;
    for ( i = NtfsGetNextChildScb(v5, 0LL, 1); i; i = v54 )
    {
      NextChildScb = NtfsGetNextChildScb(v5, (__int64)i, 1);
      v54 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 51, 1u);
        BYTE1(v43) |= 8u;
        v5 = v44;
      }
      if ( *((_DWORD *)i + 62) == 128 )
        NtfsTeardownStructures((__int64)a1, (__int64)i, 0LL, 0, 0LL);
      if ( a1[6] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v43 & 0x800) != 0 )
      {
        NtfsDecrementScbCloseCount(v54);
        BYTE1(v43) &= ~8u;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
    BYTE1(v43) &= ~0x10u;
  }
  if ( (v43 & 2) != 0 || (v43 & 0x100000) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  if ( (v43 & 0x80000) == 0 && (v43 & 0x40000) == 0 )
  {
    if ( (v43 & 8) != 0 )
    {
      v20 = *(_QWORD *)(a2 + 192);
      if ( v20 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v20 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL), 0);
      }
    }
    if ( (v43 & 0x10) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 192);
      if ( v21 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v21 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL), 0);
      }
    }
    m = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v22 = *(_QWORD *)(a2 + 40);
    if ( v22 )
      *(_QWORD *)&v61 = *(_QWORD *)(v22 + 176);
    v23 = *(_QWORD *)(a2 + 72);
    if ( v23 )
      *((_QWORD *)&v61 + 1) = *(_QWORD *)(v23 + 176);
    v24 = *(_QWORD *)(a2 + 48);
    if ( v24 )
      v62 = *(_QWORD *)(v24 + 176);
    for ( j = 0; j != 3; ++j )
    {
      v5 = *((_QWORD *)&v61 + j);
      v44 = v5;
      if ( v5 )
      {
        if ( v5 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v43 & 2) != 0 || (v43 & 0x100000) != 0) && (v43 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles(a1, a2, 7LL);
            BYTE1(v43) |= 0x40u;
            ++v45;
          }
        }
        else
        {
          v50 = v5;
          _InterlockedAdd((volatile signed __int32 *)(v5 + 24), 1u);
          BYTE1(v43) |= 1u;
          v5 = v44;
          if ( *(_QWORD *)(v44 + 112) )
          {
            if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v44, 1u) )
            {
              v52 = 0;
              for ( k = 0; ; ++k )
              {
                v52 = k;
                if ( k >= 2 )
                  break;
                v26 = *(_QWORD *)&a1[2 * k + 10];
                if ( !v26 || v26 == v5 )
                {
                  *(_QWORD *)&a1[2 * k + 10] = v5;
                  break;
                }
              }
            }
            BYTE1(v43) |= 0x20u;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
          BYTE1(v43) |= 0x10u;
        }
        for ( m = NtfsGetNextChildScb(v5, 0LL, 1); m; m = i )
        {
          v28 = NtfsGetNextChildScb(v5, (__int64)m, 1);
          i = v28;
          IoStatus.Status = 0;
          a1[5] = 0;
          if ( v28 )
          {
            _InterlockedAdd((volatile signed __int32 *)v28 + 51, 1u);
            LOBYTE(v43) = v43 | 0x80;
            v5 = v44;
          }
          if ( (v43 & 1) != 0 || (v43 & 0x100000) != 0 && m[61] )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(m[35] + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = v46;
              if ( !v46 )
                Status = IoStatus.Status;
              v46 = Status;
              a1[5] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
            v5 = v44;
          }
          if ( ((v43 & 2) != 0 || (v43 & 0x100000) != 0 && m[61]) && !IoStatus.Status )
          {
            if ( (v43 & 1) != 0 || (v30 = 0, (v43 & 0x100000) != 0) )
              v30 = 4;
            if ( !NtfsPurgeCacheSection((__int64)a1, m, 0LL, 0, v30) && !v46 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x111224u);
              v46 = -1073741797;
              v5 = v44;
            }
          }
          if ( (v43 & 0x80u) != 0 )
          {
            NtfsDecrementScbCloseCount(i);
            LOBYTE(v43) = v43 & 0x7F;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) == v5 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v43 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles(a1, a2, 6LL);
            --v45;
            BYTE1(v43) &= ~0x40u;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v50 + 24));
          BYTE1(v43) &= ~1u;
          v5 = v44;
          if ( (v43 & 0x2000) != 0 )
          {
            NtfsReleasePagingResourcePriv(v27, v44);
            if ( a1 )
            {
              v53 = 0;
              for ( n = 0; ; ++n )
              {
                v53 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 10] == v5 )
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
              }
            }
            BYTE1(v43) &= ~0x20u;
          }
          NtfsReleaseFcbEx((__int64)a1, v5, 0);
          BYTE1(v43) &= ~0x10u;
        }
      }
    }
    if ( (v43 & 8) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 72);
      if ( v32 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v32 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v33, &flush_c4729, *(_QWORD *)(a2 + 72), a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
      }
      if ( *(_QWORD *)(a2 + 48) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2312), 1u);
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 496LL) |= 0x10000u;
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v34, &flush_c4750, *(_QWORD *)(a2 + 48), a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2312));
      }
      v35 = *(_QWORD *)(a2 + 40);
      if ( v35 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v35 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 176LL), 0);
      }
    }
    if ( (v43 & 0x10) != 0 )
    {
      v36 = *(_QWORD *)(a2 + 72);
      if ( v36 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v36 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
      }
      v37 = *(_QWORD *)(a2 + 40);
      if ( v37 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v37 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 176LL), 0);
      }
    }
    if ( (v43 & 0x200000) != 0 )
      NtfsPurgeLogFile(a2, (__int64)a1);
  }
  if ( (v43 & 2) != 0 || (v43 & 0x100000) != 0 )
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 512);
  if ( (v43 & 0x80u) != 0 )
    NtfsDecrementScbCloseCount(i);
  if ( (v43 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 24));
    v5 = v44;
  }
  if ( (v43 & 0x2000) != 0 )
  {
    v38 = v60 + 10;
    if ( a1[6] )
    {
      v39 = 0LL;
      while ( *v38 && *v38 != v5 )
      {
        v39 = (unsigned int)(v39 + 1);
        ++v38;
        if ( (unsigned int)v39 >= 2 )
          goto LABEL_172;
      }
      *(_QWORD *)&a1[2 * v39 + 10] = v5;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v12, v5);
      v40 = 2LL;
      do
      {
        if ( *v38 == v5 )
          *v38 = 0LL;
        ++v38;
        --v40;
      }
      while ( v40 );
    }
  }
LABEL_172:
  if ( (v43 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  if ( (v43 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
  if ( (v43 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 28));
  if ( (v43 & 0x800) != 0 )
    NtfsDecrementScbCloseCount(v54);
  if ( (v43 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v45;
  }
  ClearFlagInterlocked((_DWORD *)(a2 + 24), 128);
  if ( v45 >= 1 )
    NtfsReleaseVcb(v41, a2);
  return v46;
}
