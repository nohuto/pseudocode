/*
 * XREFs of NtfsFlushVolume @ 0x1C0177150
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C022F7E0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C024F6A0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0250CD4 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C026A608 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0029EDC (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C00487D0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0053718 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPurgeLogFile @ 0x1C0056C30 (NtfsPurgeLogFile.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5A0 (NtfsPostVcbIsCorrupt.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D780 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  __int64 v5; // rsi
  char v6; // dl
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // r14d
  __int64 v13; // r13
  _RTL_AVL_TABLE *v14; // r15
  _QWORD *v15; // rax
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // r15
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 *v21; // r13
  __int64 v22; // rax
  __int64 v23; // r14
  BOOLEAN v24; // r13
  unsigned int j; // eax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  ULONG v29; // eax
  __int64 v30; // rcx
  unsigned int m; // eax
  __int64 v32; // r13
  _QWORD *NextChildScb; // rax
  __int64 v34; // rdx
  __int64 *v35; // r14
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  NTSTATUS Status; // eax
  _RTL_AVL_TABLE *v40; // r14
  unsigned int n; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned int ii; // eax
  unsigned int v46; // [rsp+30h] [rbp-108h] BYREF
  BOOLEAN v47; // [rsp+34h] [rbp-104h]
  int v48; // [rsp+38h] [rbp-100h]
  __int64 v49; // [rsp+40h] [rbp-F8h]
  unsigned int v50; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int v51; // [rsp+4Ch] [rbp-ECh]
  _WORD *i; // [rsp+50h] [rbp-E8h]
  _QWORD *k; // [rsp+58h] [rbp-E0h]
  __int64 v54; // [rsp+60h] [rbp-D8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-D0h] BYREF
  unsigned int v56; // [rsp+78h] [rbp-C0h]
  unsigned int v57; // [rsp+7Ch] [rbp-BCh]
  _WORD *v58; // [rsp+80h] [rbp-B8h]
  __int64 v59; // [rsp+88h] [rbp-B0h]
  __int64 v60; // [rsp+90h] [rbp-A8h]
  __int64 v61; // [rsp+98h] [rbp-A0h]
  _RTL_AVL_TABLE *v62; // [rsp+A0h] [rbp-98h]
  PVOID RestartKey; // [rsp+A8h] [rbp-90h] BYREF
  _DWORD *v64; // [rsp+B0h] [rbp-88h]
  unsigned int v65; // [rsp+B8h] [rbp-80h]
  __int64 *v66; // [rsp+C8h] [rbp-70h]
  _DWORD *v67; // [rsp+D0h] [rbp-68h]
  _DWORD *v68; // [rsp+D8h] [rbp-60h]
  __int128 v69; // [rsp+F0h] [rbp-48h]
  __int64 v70; // [rsp+100h] [rbp-38h]

  v3 = a2;
  v60 = a2;
  v61 = a1;
  v59 = a2;
  v50 = 0;
  v5 = 0LL;
  v49 = 0LL;
  v54 = 0LL;
  i = 0LL;
  v58 = 0LL;
  IoStatus = 0LL;
  v6 = a3 & 0x3F;
  v46 = a3 & 0x3F;
  v7 = a3 >> 5;
  LOBYTE(v7) = (a3 >> 6) & 0xF | (a3 >> 7) & 0x10 | v7 & 0x20;
  BYTE2(v46) = v7;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1118073LL);
  v64 = (_DWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppd_EtwWriteTransfer(v7, &flush_c3964, KeGetCurrentThread(), v3, v46);
    v5 = v49;
    LOBYTE(v7) = BYTE2(v46);
    v6 = v46;
  }
  if ( (v6 & 3) != 0 || (v7 & 0x10) != 0 )
    NtfsFspCloseInternal(0LL, v3, 1, 0, 0);
  NtfsAcquireExclusiveVcb(a1, v3, 1);
  v48 = 1;
  v68 = (_DWORD *)(v3 + 24);
  SetFlagInterlocked((unsigned int *)(v3 + 24), 0x80u);
  v67 = (_DWORD *)(v3 + 4);
  v8 = *(_DWORD *)(v3 + 4);
  if ( (v8 & 0x8000000) != 0 )
  {
    BYTE1(v46) |= 0x80u;
    LOBYTE(v46) = v46 & 0xFE;
    BYTE2(v46) &= ~0x10u;
  }
  if ( (v8 & 0x2000000) != 0 )
    LOBYTE(v46) = v46 & 0xFE;
  if ( (v46 & 2) != 0 || (v46 & 0x100000) != 0 )
    SetFlagInterlocked((unsigned int *)(v3 + 4), 0x200u);
  if ( (v46 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(v3 + 232), NtfsLargeMax);
  if ( (v46 & 8) != 0 )
    SetFlagInterlocked((unsigned int *)(v3 + 24), 1u);
  if ( (v46 & 0x10) != 0 )
    SetFlagInterlocked((unsigned int *)(v3 + 24), 8u);
  if ( (v46 & 0x18) != 0 || (v46 & 0x8000) != 0 )
    *(_BYTE *)(v3 + 10560) = 0;
  v9 = *(_DWORD *)(v3 + 1388);
  v10 = v9 / 0x7A120;
  if ( dword_1C00A85DC > v9 / 0x7A120 )
    v10 = dword_1C00A85DC;
  v65 = v10;
  v11 = (v9 + 15) >> 4;
  if ( v10 < v11 )
    v11 = v10;
  if ( v9 <= dword_1C00A85D8 || v11 < 2 )
  {
    v12 = 0;
    v51 = 0;
    do
    {
      RestartKey = 0LL;
      v13 = v3 + 656;
      ExAcquirePushLockSharedEx(v3 + 656, 0LL);
      v14 = (_RTL_AVL_TABLE *)(v3 + 1344);
      v62 = v14;
      v15 = RtlEnumerateGenericTableWithoutSplayingAvl(v14, &RestartKey);
      v5 = (__int64)v15;
      if ( v15 )
        v5 = v15[1];
      v49 = v5;
      if ( v5 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v5 + 28), 1u);
        BYTE1(v46) |= 4u;
        v5 = v49;
        v12 = v51;
      }
      ExReleasePushLockEx(v13, 0LL);
      while ( v5 )
      {
        ExAcquirePushLockSharedEx(v13, 0LL);
        v16 = (volatile signed __int32 *)RtlEnumerateGenericTableWithoutSplayingAvl(v14, &RestartKey);
        v17 = v16;
        if ( v16 )
          v17 = (volatile signed __int32 *)*((_QWORD *)v16 + 1);
        v54 = (__int64)v17;
        if ( v17 )
        {
          _InterlockedAdd(v17 + 7, 1u);
          BYTE1(v46) |= 2u;
          v5 = v49;
          v12 = v51;
        }
        ExReleasePushLockEx(v13, 0LL);
        NtfsFlushVolumeFlushSingleFcb(a1, v60, v5, &v46, v12, (volatile signed __int32 *)&v50);
        v5 = (__int64)v17;
        v49 = (__int64)v17;
        BYTE1(v46) = (BYTE1(v46) ^ (BYTE1(v46) ^ (2 * BYTE1(v46))) & 4) & 0xFD;
        v14 = v62;
      }
      v51 = ++v12;
      v3 = v60;
    }
    while ( v12 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker(a1, v3, v46, (__int64)&v50, v11);
  }
  v18 = *(_QWORD *)(v3 + 32);
  if ( v18 )
  {
    v5 = *(_QWORD *)(v18 + 176);
    v49 = v5;
    NtfsAcquireExclusiveFcb(a1, v5, 0LL, 1);
    BYTE1(v46) |= 0x10u;
    for ( i = NtfsGetNextChildScb(v5, 0LL, 1); i; i = v58 )
    {
      NextChildScb = NtfsGetNextChildScb(v5, (__int64)i, 1);
      v58 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 51, 1u);
        BYTE1(v46) |= 8u;
        v5 = v49;
      }
      if ( *((_DWORD *)i + 62) == 128 )
        NtfsTeardownStructures(a1, (__int64)i, 0LL, 0, 0LL);
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v46 & 0x800) != 0 )
      {
        NtfsDecrementScbCloseCount(v58);
        BYTE1(v46) &= ~8u;
      }
    }
    NtfsReleaseFcbEx(a1, v5, 0);
    BYTE1(v46) &= ~0x10u;
  }
  if ( (v46 & 2) != 0 || (v46 & 0x100000) != 0 )
    NtfsFspCloseInternal(0LL, v3, 1, 0, 0);
  if ( (v46 & 0x80000) == 0 && (v46 & 0x40000) == 0 )
  {
    if ( (v46 & 8) != 0 )
    {
      v34 = *(_QWORD *)(v3 + 192);
      if ( v34 )
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v34 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(v3 + 192) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 192) + 176LL), 0);
      }
    }
    if ( (v46 & 0x10) != 0 )
    {
      v38 = *(_QWORD *)(v3 + 192);
      if ( v38 )
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v38 + 176), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(v3 + 192) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 192) + 176LL), 0);
      }
    }
    k = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    v60 = v3 + 40;
    v19 = *(_QWORD *)(v3 + 40);
    if ( v19 )
      *(_QWORD *)&v69 = *(_QWORD *)(v19 + 176);
    v62 = (_RTL_AVL_TABLE *)(v3 + 72);
    v20 = *(_QWORD *)(v3 + 72);
    if ( v20 )
      *((_QWORD *)&v69 + 1) = *(_QWORD *)(v20 + 176);
    v21 = (__int64 *)(v3 + 48);
    v66 = (__int64 *)(v3 + 48);
    v22 = *(_QWORD *)(v3 + 48);
    if ( v22 )
      v70 = *(_QWORD *)(v22 + 176);
    v51 = 0;
    while ( 1 )
    {
      v5 = *((_QWORD *)&v69 + v51);
      v49 = v5;
      if ( !v5 )
        goto LABEL_96;
      if ( v5 == *(_QWORD *)(*v21 + 176) )
      {
        NtfsPurgeFileRecordCache(a1);
        if ( ((v46 & 2) != 0 || (v46 & 0x100000) != 0) && (v46 & 0x4000) == 0 )
        {
          NtfsAcquireAllFiles(a1, v3, 7LL);
          BYTE1(v46) |= 0x40u;
          ++v48;
        }
        goto LABEL_69;
      }
      v54 = v5;
      _InterlockedAdd((volatile signed __int32 *)(v5 + 24), 1u);
      BYTE1(v46) |= 1u;
      v5 = v49;
      if ( !*(_QWORD *)(v49 + 112) )
        goto LABEL_68;
      v23 = 0LL;
      v24 = 0;
      v47 = 0;
      if ( *(_WORD *)v49 == 1794 )
      {
        v23 = v49;
      }
      else if ( *(_QWORD *)(v49 + 16) )
      {
        v23 = *(_QWORD *)(v49 + 176);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v23 + 16) & 0x200) != 0
          && (!a1 || (*v64 & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 2160LL)) )
        {
          if ( v24 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
            v47 = 0;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 96) + 10752LL), Executive, 0, 0, 0LL);
          goto LABEL_102;
        }
        if ( v24 )
          break;
LABEL_102:
        v24 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 112), 1u);
        v47 = v24;
        if ( !v24 )
          goto LABEL_67;
      }
      v56 = 0;
      for ( j = 0; ; ++j )
      {
        v56 = j;
        if ( j >= 2 )
          break;
        v26 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v26 || v26 == v5 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v5;
          break;
        }
      }
LABEL_67:
      BYTE1(v46) |= 0x20u;
LABEL_68:
      NtfsAcquireExclusiveFcb(a1, v5, 0LL, 1);
      BYTE1(v46) |= 0x10u;
LABEL_69:
      for ( k = NtfsGetNextChildScb(v5, 0LL, 1); k; k = i )
      {
        v27 = NtfsGetNextChildScb(v5, (__int64)k, 1);
        i = v27;
        IoStatus.Status = 0;
        *(_DWORD *)(a1 + 20) = 0;
        if ( v27 )
        {
          _InterlockedAdd((volatile signed __int32 *)v27 + 51, 1u);
          LOBYTE(v46) = v46 | 0x80;
          v5 = v49;
        }
        if ( (v46 & 1) != 0 || (v46 & 0x100000) != 0 && *(_QWORD *)(v28 + 488) )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v28 + 280) + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = v50;
            if ( !v50 )
              Status = IoStatus.Status;
            v50 = Status;
            *(_DWORD *)(a1 + 20) = 0;
          }
          NtfsCleanupTransaction(a1, IoStatus.Status, 1);
          NtfsCheckpointCurrentTransaction(a1);
          v5 = v49;
        }
        if ( ((v46 & 2) != 0 || (v46 & 0x100000) != 0 && k[61]) && !IoStatus.Status )
        {
          if ( (v46 & 1) != 0 || (v29 = 0, (v46 & 0x100000) != 0) )
            v29 = 4;
          if ( !NtfsPurgeCacheSection(a1, k, 0LL, 0, v29) && !v50 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x111221u);
            v50 = -1073741797;
            v5 = v49;
          }
        }
        if ( (v46 & 0x80u) != 0 )
        {
          NtfsDecrementScbCloseCount(i);
          LOBYTE(v46) = v46 & 0x7F;
        }
      }
      v21 = v66;
      if ( *(_QWORD *)(*v66 + 176) == v5 )
      {
        NtfsPurgeFileRecordCache(a1);
        if ( (v46 & 0x4000) != 0 )
        {
          NtfsReleaseAllFiles(a1, v3, 6LL);
          --v48;
          BYTE1(v46) &= ~0x40u;
        }
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v54 + 24));
        BYTE1(v46) &= ~1u;
        v5 = v49;
        if ( (v46 & 0x2000) != 0 )
        {
          v30 = v49;
          if ( *(_WORD *)v49 != 1794 )
            v30 = *(_QWORD *)(v49 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
          if ( a1 )
          {
            v57 = 0;
            for ( m = 0; ; ++m )
            {
              v57 = m;
              if ( m >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v5 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
          BYTE1(v46) &= ~0x20u;
        }
        NtfsReleaseFcbEx(a1, v5, 0);
        BYTE1(v46) &= ~0x10u;
      }
LABEL_96:
      if ( ++v51 == 3 )
      {
        if ( (v46 & 8) != 0 )
        {
          v35 = (__int64 *)v62;
          if ( v62->BalancedRoot.Parent )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v62->BalancedRoot.Parent[5].RightChild, 0LL, 1);
            v36 = *v35;
            *(_DWORD *)(*v35 + 496) |= 0x10000u;
            if ( (!a1 || (*v64 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
            {
              McTemplateU0pp_EtwWriteTransfer(v36, &flush_c4726, *v35, v3);
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*v35 + 176), 0);
          }
          if ( *v21 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 2328), 1u);
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*v21 + 176), 0LL, 1);
            v37 = *v21;
            *(_DWORD *)(*v21 + 496) |= 0x10000u;
            if ( (!a1 || (*v64 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
            {
              McTemplateU0pp_EtwWriteTransfer(v37, &flush_c4747, *v21, v3);
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*v21 + 176), 0);
            ExReleaseResourceLite((PERESOURCE)(v3 + 2328));
          }
          v32 = v60;
          if ( *(_QWORD *)v60 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)v60 + 176LL), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)v32 + 496LL) |= 0x10000u;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v32 + 176LL), 0);
          }
        }
        else
        {
          v32 = v60;
        }
        if ( (v46 & 0x10) != 0 )
        {
          v40 = v62;
          if ( v62->BalancedRoot.Parent )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v62->BalancedRoot.Parent[5].RightChild, 0LL, 1);
            LODWORD(v40->BalancedRoot.Parent[15].RightChild) |= 0x4000000u;
            NtfsReleaseFcbEx(a1, (__int64)v40->BalancedRoot.Parent[5].RightChild, 0);
          }
          if ( *(_QWORD *)v32 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)v32 + 176LL), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)v32 + 496LL) |= 0x4000000u;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v32 + 176LL), 0);
          }
        }
        if ( (v46 & 0x200000) != 0 )
          NtfsPurgeLogFile(v3, (void *)a1);
        break;
      }
    }
  }
  if ( (v46 & 2) != 0 || (v46 & 0x100000) != 0 )
    ClearFlagInterlocked(v67, 512);
  if ( (v46 & 0x80u) != 0 )
    NtfsDecrementScbCloseCount(i);
  if ( (v46 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v54 + 24));
    v5 = v49;
  }
  if ( (v46 & 0x2000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( n = 0; n < 2; ++n )
      {
        v43 = *(_QWORD *)(a1 + 8LL * n + 40);
        if ( !v43 || v43 == v5 )
        {
          *(_QWORD *)(a1 + 8LL * n + 40) = v5;
          break;
        }
      }
    }
    else
    {
      v44 = v5;
      if ( *(_WORD *)v5 != 1794 )
        v44 = *(_QWORD *)(v5 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
      for ( ii = 0; ii < 2; ++ii )
      {
        if ( *(_QWORD *)(a1 + 8LL * ii + 40) == v5 )
          *(_QWORD *)(a1 + 8LL * ii + 40) = 0LL;
      }
    }
  }
  if ( (v46 & 0x1000) != 0 )
    NtfsReleaseFcbEx(a1, v5, 0);
  if ( (v46 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
  if ( (v46 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v54 + 28));
  if ( (v46 & 0x800) != 0 )
    NtfsDecrementScbCloseCount(v58);
  if ( (v46 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, v3, 6LL);
    --v48;
  }
  ClearFlagInterlocked(v68, 128);
  if ( v48 >= 1 )
    NtfsReleaseVcb(a1, v3);
  return v50;
}
