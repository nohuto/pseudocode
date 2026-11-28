/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00FE08C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer @ 0x1C00504C0 (McTemplateU0ppwwpipwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer @ 0x1C0050610 (McTemplateU0ppwwpipwdpwd_EtwWriteTransfer.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     TxfCheckForLockConflict @ 0x1C00DC360 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00FD2B0 (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C021C028 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        const void **a11,
        __int64 a12)
{
  __int64 v13; // r9
  __int64 v15; // rdi
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 Fcb; // rax
  __int64 v20; // r11
  __int64 v21; // r10
  unsigned __int16 v22; // cx
  unsigned int v23; // r8d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rsi
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  char v35; // al
  __int64 v36; // rsi
  unsigned int i; // eax
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  _QWORD *NextChildScb; // r14
  __int16 v44; // r11
  int v45; // r10d
  int v46; // eax
  char v47; // si
  int IsPosixRenameAllowed; // eax
  unsigned __int32 v49; // esi
  unsigned int v50; // r8d
  __int64 result; // rax
  signed int v52; // r14d
  _QWORD *PoolWithTag; // r12
  PVOID *v54; // r13
  _QWORD *Lcb; // r14
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  int v59; // r10d
  __int64 v60; // r11
  __int64 v61; // r10
  unsigned __int16 v62; // dx
  __int64 v63; // rsi
  __int64 v64; // rbx
  unsigned __int16 v65; // r9
  __int64 v66; // rdx
  char v67; // r8
  __int64 v68; // rcx
  int v69; // r13d
  int v70; // eax
  __int64 v71; // r9
  unsigned __int16 v72; // cx
  __int64 v73; // rcx
  __int64 v74; // rax
  _QWORD *v75; // rcx
  int v76; // eax
  __int64 v77; // rax
  _QWORD *v78; // rcx
  __int64 v79; // rcx
  _QWORD *v80; // rax
  __int64 v81; // rdx
  _QWORD *v82; // r14
  __int64 v83; // rsi
  char v84; // al
  __int64 v85; // rcx
  __int64 v86; // rcx
  int v87; // r12d
  __int64 v88; // rax
  __m128i *v89; // rax
  __int64 v90; // rsi
  unsigned __int16 v91; // r10
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-F8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-F8h]
  __int64 v94; // [rsp+30h] [rbp-E8h]
  unsigned int v95; // [rsp+78h] [rbp-A0h]
  int v96; // [rsp+94h] [rbp-84h] BYREF
  unsigned int v97; // [rsp+98h] [rbp-80h]
  _QWORD *v98; // [rsp+A0h] [rbp-78h]
  __int64 v99; // [rsp+A8h] [rbp-70h]
  _QWORD *v100; // [rsp+B0h] [rbp-68h]
  _QWORD v101[2]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v102; // [rsp+C8h] [rbp-50h]
  _QWORD v103[9]; // [rsp+D0h] [rbp-48h] BYREF
  char v104; // [rsp+120h] [rbp+8h] BYREF
  __int64 v105; // [rsp+128h] [rbp+10h]
  __int64 v106; // [rsp+130h] [rbp+18h]
  char v107; // [rsp+138h] [rbp+20h]

  v106 = a3;
  v105 = a2;
  v13 = *(_QWORD *)(a3 + 176);
  v15 = a12;
  LODWORD(a3) = 0;
  v16 = *(_QWORD *)(a1 + 96);
  v96 = 0;
  v104 = 1;
  v99 = 0LL;
  v17 = *(_QWORD *)(v13 + 312);
  if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6312LL) )
  {
    if ( v17 )
      a3 = *(_QWORD *)(v13 + 312);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6312LL);
  }
  v18 = a6;
  Fcb = NtfsCreateFcb(a1, v16, a3, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)&v96);
  v20 = Fcb;
  *(_QWORD *)(v15 + 16) = Fcb;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v21 = *(_QWORD *)(v16 + 248);
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
        v22 = 0;
      LODWORD(PostIrpRoutine) = *(unsigned __int16 *)(v16 + 7936) >> 1;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v22 >> 1,
        &fileinfo_c8691,
        KeGetCurrentThread(),
        v16,
        PostIrpRoutine,
        *(_QWORD *)(v16 + 7944),
        v22 >> 1,
        v21 + 32,
        Fcb,
        *(_QWORD *)(Fcb + 8),
        *(_DWORD *)(Fcb + 4));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v23 = 991744;
LABEL_230:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v23);
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(Fcb + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v24 = *(_DWORD *)(a1 + 12);
      if ( (v24 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v24 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991767LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 0);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v25 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v25 + 112) )
    {
      NtfsAddPagingIoToFcb(a1, v25, 0);
      v25 = *(_QWORD *)(v15 + 16);
    }
    if ( *(_WORD *)(v25 + 32) > 1u )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991816LL);
    NtfsReleaseFcbEx(a1, v25, 0);
    *(_BYTE *)(v15 + 40) &= ~8u;
    v20 = *(_QWORD *)(v15 + 16);
  }
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v20, 0LL) )
  {
    v28 = 0LL;
    v29 = *(_QWORD *)(v15 + 16);
    v30 = (_QWORD *)(a1 + 40);
    v31 = (_QWORD *)(a1 + 40);
    while ( *v31 && *v31 != v29 )
    {
      v28 = (unsigned int)(v28 + 1);
      ++v31;
      if ( (unsigned int)v28 >= 2 )
        goto LABEL_31;
    }
    *(_QWORD *)(a1 + 8 * v28 + 40) = v29;
LABEL_31:
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v15 + 40) |= 8u;
    }
    else
    {
      v32 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)v32 != 1794 )
        v32 = *(_QWORD *)(v32 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
      v33 = 2LL;
      do
      {
        if ( *v30 == *(_QWORD *)(v15 + 16) )
          *v30 = 0LL;
        ++v30;
        --v33;
      }
      while ( v33 );
      v34 = *(_DWORD *)(a1 + 12);
      if ( (v34 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v34 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991853LL);
      }
    }
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 12);
    if ( (v27 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v27 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991839LL);
    }
  }
  v35 = *(_BYTE *)(v15 + 40);
  if ( (v35 & 8) == 0 )
  {
    v36 = *(_QWORD *)(v15 + 16);
    LOBYTE(v26) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v36, v26) )
    {
      v97 = 0;
      for ( i = 0; ; ++i )
      {
        v97 = i;
        if ( i >= 2 )
          break;
        v38 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v38 || v38 == v36 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v36;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
    v35 = *(_BYTE *)(v15 + 40);
  }
  *(_BYTE *)(v15 + 40) = v35 | 8;
  ExAcquirePushLockSharedEx(v16 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v16 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  v39 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v39 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v39, 0LL, 0LL);
    v40 = *(_QWORD *)(v15 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 96) + 4488LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v40);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v41 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v18 + 312) != *(_QWORD *)(v41 + 312) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0xF22CDu);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991949LL);
  }
  NextChildScb = NtfsGetNextChildScb(v41, 0LL, 0);
  v98 = NextChildScb;
  v44 = 0;
  if ( NextChildScb )
  {
    v45 = *(_DWORD *)(v42 + 176) & 0x10000000;
    do
    {
      if ( v45 )
      {
        if ( *((_DWORD *)NextChildScb + 62) == 160 )
          break;
      }
      else if ( *((_WORD *)NextChildScb + 128) == v44 )
      {
        v46 = *((_DWORD *)NextChildScb + 62);
        if ( v46 == 128 || !v46 && (NextChildScb[24] & 0x10) != 0 )
          break;
      }
      NextChildScb = NtfsGetNextChildScb(v42, (__int64)NextChildScb, 0);
      v98 = NextChildScb;
    }
    while ( NextChildScb );
  }
  v47 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v18, v42);
    v49 = IsPosixRenameAllowed;
    if ( IsPosixRenameAllowed < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)IsPosixRenameAllowed >= 0xFFFFFFED
        || IsPosixRenameAllowed == -1073741802
        || (unsigned int)(IsPosixRenameAllowed + 2147483643) <= 1
        || IsPosixRenameAllowed == -1073741807
        || IsPosixRenameAllowed == -1073741608 )
      {
        return v49;
      }
      v50 = 991986;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v49, v50);
      return v49;
    }
    v47 = a9;
  }
  v52 = NtfsCheckFileForDelete(a1, *(_QWORD *)(v15 + 16), (__int64)NextChildScb, v96 & 1, (__int64)a4, v47, a10);
  if ( v52 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    v54 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), 0LL, 0);
    if ( v54 )
    {
      while ( 1 )
      {
        if ( *((_DWORD *)v54 + 62) == 128
          && *(_WORD *)v54 == 1797
          && (FsRtlCurrentBatchOplock(v54 + 11) || FsRtlCurrentOplockH(v54 + 11)) )
        {
          v49 = FsRtlCheckOplock(v54 + 11, Irp, PoolWithTag, NtfsRenameOplockComplete, NtfsRenameOplockPrePostIrp);
          if ( v49 )
            break;
        }
        v54 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), (__int64)v54, 0);
        if ( !v54 )
        {
          v47 = a9;
          goto LABEL_88;
        }
      }
      if ( !NtfsStatusDebugFlags
        || ((v49 - 294) & 0xFFFFFFFA) == 0 && v49 != 295
        || v49 >= 0xFFFFFFED
        || v49 == -1073741802
        || v49 + 2147483643 <= 1
        || v49 == -1073741807
        || v49 == 259
        || v49 == -1073741608 )
      {
        return v49;
      }
      v50 = 992061;
      goto LABEL_75;
    }
LABEL_88:
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v52 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v52 < 0xFFFFFFED
        && v52 != -1073741802
        && (unsigned int)(v52 + 2147483643) > 1
        && v52 != -1073741807
        && v52 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v52, 0xF2359u);
      }
      return (unsigned int)v52;
    }
  }
  v107 = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v106, *(_QWORD *)(v15 + 16), a11, v107, (__int64)&v104);
  v100 = Lcb;
  if ( v105 )
    v56 = *(_QWORD *)(v105 + 232);
  else
    v56 = 0LL;
  if ( !(unsigned int)TxfCheckForLockConflict(a1, v56, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, (__int64)Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
      return result;
    if ( v105 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( (int)result < 0 )
        return result;
    }
    NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v106, v96 & 1);
    if ( v105 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 312LL) + 80LL), 0);
      *(_BYTE *)(v15 + 46) = 1;
    }
    v57 = *(_QWORD *)(v16 + 160);
    if ( v57 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v57, 0);
      *(_BYTE *)(v15 + 40) |= 1u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
    {
      v58 = *(_QWORD *)(v16 + 152);
      if ( v58 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v58, 0);
        *(_BYTE *)(v15 + 40) |= 4u;
      }
    }
    v59 = 0;
    v60 = *(_QWORD *)(v15 + 16);
    if ( v105 )
    {
      if ( *(_WORD *)(v60 + 188) == 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v60 + 320) + 144LL) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v61 = *(_QWORD *)(v16 + 248);
            v62 = *(_WORD *)(v61 + 6);
            if ( v62 > 0x40u || (v62 & 1) != 0 )
              v62 = 0;
            LODWORD(v94) = v62 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v16 + 7936) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              *(_QWORD *)(v60 + 8),
              &fileinfo_c9167,
              KeGetCurrentThread(),
              v16,
              PostIrpRoutinea,
              *(_QWORD *)(v16 + 7944),
              v94,
              v61 + 32,
              v60,
              *(_QWORD *)(v60 + 8),
              *(unsigned __int16 *)(*(_QWORD *)(v60 + 320) + 144LL));
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992220;
          goto LABEL_230;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v60, 0LL, 0LL, 0LL);
      }
      else if ( *((_DWORD *)Lcb + 8) )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v64 = *(_QWORD *)(v16 + 248);
          v65 = *(_WORD *)(v64 + 6);
          if ( v65 > 0x40u || (v65 & 1) != 0 )
            v65 = 0;
          LODWORD(v94) = v65 >> 1;
          LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v16 + 7936) >> 1;
          McTemplateU0ppwwpipwd_EtwWriteTransfer(
            (unsigned int)v94,
            *(_QWORD *)(Lcb[6] + 8LL),
            KeGetCurrentThread(),
            v16,
            PostIrpRoutinea,
            *(_QWORD *)(v16 + 7944),
            v94,
            v64 + 32,
            Lcb[6],
            *(_QWORD *)(Lcb[6] + 8LL),
            Lcb,
            *(unsigned __int8 *)(Lcb[24] + 64LL) >> 1,
            Lcb[24] + 66LL,
            *((_DWORD *)Lcb + 8));
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v23 = 992260;
        goto LABEL_230;
      }
      TxfDeleteFile(a1, v15 + 46, 0LL, 0LL);
      v63 = v106;
LABEL_204:
      if ( !v105 )
      {
        v80 = NtfsCreateLcb(a1, v63, *(_QWORD *)(v15 + 16), a11, v107, (__int64)&v104);
        v82 = v80;
        if ( v80 )
        {
          v83 = 0LL;
          v85 = v80[24];
          v84 = *(_BYTE *)(v85 + 65) & 3;
          LOBYTE(v85) = v84 - 1;
          if ( (unsigned __int8)(v84 - 1) <= 1u )
          {
            LOBYTE(v81) = (v84 == 1) + 1;
            v83 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), v81);
          }
          NtfsRemovePrefix(v85, v82);
          if ( (*((_DWORD *)v82 + 1) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(v82[6] + 96LL) + 4992LL, *((unsigned int *)v82 + 46), v82);
            *((_DWORD *)v82 + 46) = 0;
            ClearFlagInterlocked((_DWORD *)v82 + 1, 32);
          }
          SetFlagInterlocked((unsigned int *)v82 + 1, 2u);
          *((_DWORD *)v82 + 45) = 0;
          *((_DWORD *)v82 + 39) = 0;
          if ( v83 )
          {
            NtfsRemovePrefix(v86, v83);
            if ( (*(_DWORD *)(v83 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v83 + 48) + 96LL) + 4992LL,
                *(unsigned int *)(v83 + 184),
                v83);
              *(_DWORD *)(v83 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v83 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v83 + 4), 2u);
            *(_DWORD *)(v83 + 180) = 0;
            *(_DWORD *)(v83 + 156) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
        --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
        --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
      }
      return 0LL;
    }
    LOBYTE(a6) = 1;
    v66 = Lcb[24];
    v102 = v66;
    v67 = *(_BYTE *)(v66 + 65) & 3;
    if ( (unsigned __int8)(v67 - 1) <= 1u )
    {
      LOBYTE(v66) = (v67 == 1) + 1;
      v68 = NtfsLookupLcbByFlags(v60, v66);
      v99 = v68;
      v66 = v102;
      v59 = 0;
    }
    else
    {
      v68 = 0LL;
    }
    v69 = *((_DWORD *)Lcb + 47);
    if ( *(_WORD *)(v60 + 190) == 1 )
    {
      if ( !v69 && (!v68 || !*(_DWORD *)(v68 + 188)) || (v70 = *((_DWORD *)Lcb + 1), (v70 & 0x40) != 0) || !v47 )
      {
        if ( *(_DWORD *)(v60 + 20) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v71 = *(_QWORD *)(v16 + 248);
            v72 = *(_WORD *)(v71 + 6);
            if ( v72 > 0x40u || (v72 & 1) != 0 )
              v72 = 0;
            v73 = v72 >> 1;
            LODWORD(v94) = v73;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v16 + 7936) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v73,
              &fileinfo_c9358,
              KeGetCurrentThread(),
              v16,
              PostIrpRoutinea,
              *(_QWORD *)(v16 + 7944),
              v94,
              v71 + 32,
              v60,
              *(_QWORD *)(v60 + 8),
              *(_DWORD *)(v60 + 20));
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992411;
          goto LABEL_230;
        }
        v74 = 0LL;
        v75 = (_QWORD *)(a1 + 40);
        while ( *v75 )
        {
          v60 = *(_QWORD *)(v15 + 16);
          if ( *v75 == v60 )
            break;
          v74 = (unsigned int)(v74 + 1);
          ++v75;
          if ( (unsigned int)v74 >= 2 )
            goto LABEL_179;
        }
        *(_QWORD *)(a1 + 8 * v74 + 40) = v60;
LABEL_179:
        ExAcquirePushLockSharedEx(v16 + 656, 0LL);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
        ExReleasePushLockEx(v16 + 656, 0LL);
        *(_BYTE *)(v15 + 40) |= 0x80u;
        v63 = v106;
        NtfsDeleteFile(a1, *(_QWORD *)(v15 + 16), 0LL, 0LL);
        goto LABEL_204;
      }
      if ( (v70 & 1) == 0 && (!v67 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(v60 + 188);
        SetFlagInterlocked((unsigned int *)Lcb + 1, 1u);
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
      }
    }
    else
    {
      if ( !v69 && (!v68 || !*(_DWORD *)(v68 + 188)) || (v76 = *((_DWORD *)Lcb + 1), (v76 & 0x40) != 0) || !v47 )
      {
        if ( v69 || v68 && *(_DWORD *)(v68 + 188) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            if ( v68 )
              v87 = *(_DWORD *)(v68 + 188);
            else
              v87 = 0;
            if ( v68 )
            {
              v88 = *(_QWORD *)(v68 + 192);
              v101[0] = *(unsigned __int8 *)(v88 + 64);
              v101[1] = v88 + 66;
              v89 = (__m128i *)v101;
            }
            else
            {
              v103[0] = 0LL;
              v103[1] = 0LL;
              v89 = (__m128i *)v103;
            }
            v90 = *(_QWORD *)(v16 + 248);
            v91 = *(_WORD *)(v90 + 6);
            if ( v91 > 0x40u || (v91 & 1) != 0 )
              v91 = 0;
            v95 = (unsigned __int16)_mm_cvtsi128_si32(*v89) >> 1;
            LODWORD(v94) = v91 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v16 + 7936) >> 1;
            McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
              (unsigned int)v94,
              v95,
              KeGetCurrentThread(),
              v16,
              PostIrpRoutinea,
              *(_QWORD *)(v16 + 7944),
              v94,
              v90 + 32,
              Lcb[6],
              *(_QWORD *)(Lcb[6] + 8LL),
              Lcb,
              *(unsigned __int8 *)(v66 + 64) >> 1,
              v66 + 66,
              v69,
              v99,
              v95,
              _mm_srli_si128(*v89, 8).m128i_u64[0],
              v87);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992575;
          goto LABEL_230;
        }
        v77 = 0LL;
        v78 = (_QWORD *)(a1 + 40);
        while ( *v78 )
        {
          v60 = *(_QWORD *)(v15 + 16);
          if ( *v78 == v60 )
            break;
          v77 = (unsigned int)(v77 + 1);
          ++v78;
          if ( (unsigned int)v77 >= 2 )
            goto LABEL_201;
        }
        *(_QWORD *)(a1 + 8 * v77 + 40) = v60;
LABEL_201:
        v63 = v106;
        NtfsRemoveLink(a1, 0LL, 0LL);
        v79 = 0LL;
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
          v79 = Lcb[24];
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), 0LL, 0LL, v79);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000LL);
        goto LABEL_204;
      }
      if ( (v76 & 1) == 0 && (!v67 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(v60 + 188);
        SetFlagInterlocked((unsigned int *)Lcb + 1, 1u);
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
      }
    }
    NtfsRenameToPrivateDir(a1, (__int64)Lcb, v106, v59, (__int64)&a6);
    *(_BYTE *)(v15 + 42) |= 0x20u;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF237Du);
  return 3222863873LL;
}
