/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00E2E3C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C55C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer @ 0x1C0052FC8 (McTemplateU0ppwwpipwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer @ 0x1C0053118 (McTemplateU0ppwwpipwdpwd_EtwWriteTransfer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00E2D98 (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C0174788 (NtfsIsPosixRenameAllowed.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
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
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // r10
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 Fcb; // rax
  __int64 v18; // r10
  __int64 v19; // rdi
  int v20; // r9d
  __int64 v21; // rax
  unsigned __int16 v22; // cx
  unsigned int v23; // r8d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // r8
  _QWORD *v30; // rsi
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rsi
  unsigned int i; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // r10
  _QWORD *NextChildScb; // r14
  int v42; // r11d
  _DWORD *v43; // rcx
  char v45; // r12
  unsigned __int32 IsPosixRenameAllowed; // esi
  unsigned int v47; // r8d
  __int64 result; // rax
  __int64 v49; // r13
  int v50; // esi
  signed int v51; // r14d
  _QWORD *PoolWithTag; // r12
  PVOID *v53; // r13
  __int64 Lcb; // rsi
  __int64 v55; // r14
  __int64 v56; // rdx
  int v57; // r12d
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // r11
  __int64 v61; // r10
  int v62; // ecx
  __int64 v63; // rax
  unsigned __int16 v64; // dx
  int v65; // eax
  int v66; // r14d
  __int64 v67; // rdx
  unsigned __int16 v68; // r10
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r13
  char v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r9
  int v75; // r14d
  int v76; // eax
  int v77; // r10d
  __int64 v78; // rax
  unsigned __int16 v79; // cx
  __int64 v80; // rcx
  __int64 v81; // rax
  _QWORD *v82; // rcx
  int v83; // esi
  int v84; // eax
  __int64 v85; // rax
  _QWORD *v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r14
  __int64 v91; // rsi
  char v92; // al
  __int64 v93; // rcx
  __int64 v94; // rcx
  int v95; // edi
  __int64 v96; // rax
  __m128i *v97; // rax
  __int64 v98; // rcx
  unsigned __int16 v99; // r9
  __m128i v100; // xmm0
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-118h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-118h]
  __int64 v103; // [rsp+30h] [rbp-108h]
  unsigned int v104; // [rsp+58h] [rbp-E0h]
  unsigned int v105; // [rsp+58h] [rbp-E0h]
  unsigned int v106; // [rsp+78h] [rbp-C0h]
  int v107; // [rsp+98h] [rbp-A0h] BYREF
  unsigned int v108; // [rsp+9Ch] [rbp-9Ch]
  __int64 v109; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v110; // [rsp+A8h] [rbp-90h]
  _QWORD *v111; // [rsp+B0h] [rbp-88h]
  __int64 v112; // [rsp+B8h] [rbp-80h]
  __int64 v113; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v114; // [rsp+C8h] [rbp-70h]
  __int64 v115; // [rsp+D0h] [rbp-68h]
  __int64 v116; // [rsp+E0h] [rbp-58h]
  __int64 v117; // [rsp+F0h] [rbp-48h]
  char v118; // [rsp+140h] [rbp+8h] BYREF
  __int64 v119; // [rsp+148h] [rbp+10h]
  __int64 v120; // [rsp+150h] [rbp+18h]
  __int64 v121; // [rsp+158h] [rbp+20h] BYREF

  v121 = (__int64)a4;
  v120 = a3;
  v119 = a2;
  v12 = *(_QWORD *)(a3 + 176);
  LODWORD(a3) = 0;
  v14 = *(_QWORD *)(a1 + 96);
  v107 = 0;
  v118 = 1;
  v112 = 0LL;
  v15 = *(_QWORD *)(v12 + 312);
  if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6328LL) )
  {
    if ( v15 )
      a3 = *(_QWORD *)(v12 + 312);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 6328LL);
  }
  v16 = a6;
  Fcb = NtfsCreateFcb(a1, v14, a3, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)&v107);
  v18 = Fcb;
  v19 = a12;
  *(_QWORD *)(a12 + 16) = Fcb;
  *(_BYTE *)(v19 + 40) |= 0x10u;
  v20 = *(_DWORD *)(Fcb + 4);
  if ( (v20 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v21 = *(_QWORD *)(v14 + 248);
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
        v22 = 0;
      v110 = v21 + 32;
      LODWORD(PostIrpRoutine) = *(unsigned __int16 *)(v14 + 7952) >> 1;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v22 >> 1,
        &fileinfo_c8690,
        KeGetCurrentThread(),
        v14,
        PostIrpRoutine,
        *(_QWORD *)(v14 + 7960),
        v22 >> 1,
        v21 + 32,
        v18,
        *(_QWORD *)(v18 + 8),
        v20);
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v23 = 991743;
LABEL_238:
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
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991766LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 16), 0LL, 0);
    }
    *(_BYTE *)(v19 + 40) |= 8u;
    v25 = *(_QWORD *)(v19 + 16);
    if ( !*(_QWORD *)(v25 + 112) )
      NtfsAddPagingIoToFcb(a1, v25, 0);
    v26 = *(_QWORD *)(v19 + 16);
    if ( *(_WORD *)(v26 + 32) > 1u )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991815LL);
    NtfsReleaseFcbEx(a1, v26, 0);
    *(_BYTE *)(v19 + 40) &= ~8u;
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v19 + 16), 0) )
  {
    v28 = 0LL;
    v29 = *(_QWORD *)(v19 + 16);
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
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v19 + 40) |= 8u;
    }
    else
    {
      v32 = *(_QWORD *)(v19 + 16);
      if ( *(_WORD *)v32 != 1794 )
        v32 = *(_QWORD *)(v32 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
      v33 = 2LL;
      do
      {
        if ( *v30 == *(_QWORD *)(v19 + 16) )
          *v30 = 0LL;
        ++v30;
        --v33;
      }
      while ( v33 );
      v34 = *(_DWORD *)(a1 + 12);
      if ( (v34 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v34 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991852LL);
      }
    }
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 12);
    if ( (v27 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v27 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991838LL);
    }
  }
  if ( (*(_BYTE *)(v19 + 40) & 8) == 0 )
  {
    v35 = *(_QWORD *)(v19 + 16);
    if ( NtfsAcquirePagingResourceExclusive(a1, v35, 1u) )
    {
      v108 = 0;
      for ( i = 0; ; ++i )
      {
        v108 = i;
        if ( i >= 2 )
          break;
        v37 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v37 || v37 == v35 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v35;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 16), 0LL, 4);
  }
  *(_BYTE *)(v19 + 40) |= 8u;
  ExAcquirePushLockSharedEx(v14 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 16) + 28LL));
  ExReleasePushLockEx(v14 + 656, 0LL);
  *(_BYTE *)(v19 + 40) &= ~0x10u;
  v39 = *(_QWORD *)(v19 + 16);
  if ( (*(_DWORD *)(v39 + 4) & 8) == 0 )
  {
    LOBYTE(v38) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v38, 0LL, v39, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 96LL) + 4504LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( *(_QWORD *)(v16 + 312) != *(_QWORD *)(*(_QWORD *)(v19 + 16) + 312LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0xF22CCu);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991948LL);
  }
  NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(v19 + 16), 0LL, 0);
  v111 = NextChildScb;
  if ( NextChildScb )
  {
    v42 = *(_DWORD *)(v40 + 176) & 0x10000000;
    do
    {
      v43 = NextChildScb + 31;
      if ( v42 )
      {
        if ( *v43 == 160 )
          break;
      }
      else if ( !*((_WORD *)NextChildScb + 128) && (*v43 == 128 || !*v43 && (NextChildScb[24] & 0x10) != 0) )
      {
        break;
      }
      NextChildScb = NtfsGetNextChildScb(v40, (__int64)NextChildScb, 0);
      v111 = NextChildScb;
    }
    while ( NextChildScb );
  }
  v45 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v16, v40);
    if ( (IsPosixRenameAllowed & 0x80000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags
        || IsPosixRenameAllowed >= 0xFFFFFFED
        || IsPosixRenameAllowed == -1073741802
        || IsPosixRenameAllowed + 2147483643 <= 1
        || IsPosixRenameAllowed == -1073741807
        || IsPosixRenameAllowed == -1073741608 )
      {
        return IsPosixRenameAllowed;
      }
      v47 = 991985;
LABEL_78:
      NtfsStatusTraceAndDebugInternal(0LL, IsPosixRenameAllowed, v47);
      return IsPosixRenameAllowed;
    }
  }
  v49 = a8;
  v50 = v120;
  v51 = NtfsCheckFileForDelete(
          a1,
          (_DWORD)Irp,
          v120,
          a8,
          *(_QWORD *)(v19 + 16),
          (__int64)NextChildScb,
          v107 & 1,
          v121,
          v45,
          a10);
  if ( v51 < 0 || *(_DWORD *)(*(_QWORD *)(v19 + 16) + 20LL) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v19;
    v53 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v19 + 16), 0LL, 0);
    if ( v53 )
    {
      while ( 1 )
      {
        if ( *((_DWORD *)v53 + 62) == 128
          && *(_WORD *)v53 == 1797
          && (FsRtlCurrentBatchOplock(v53 + 11) || FsRtlCurrentOplockH(v53 + 11)) )
        {
          IsPosixRenameAllowed = FsRtlCheckOplock(
                                   v53 + 11,
                                   Irp,
                                   PoolWithTag,
                                   NtfsRenameOplockComplete,
                                   NtfsRenameOplockPrePostIrp);
          if ( IsPosixRenameAllowed )
            break;
        }
        v53 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v19 + 16), (__int64)v53, 0);
        if ( !v53 )
        {
          v50 = v120;
          goto LABEL_90;
        }
      }
      if ( !NtfsStatusDebugFlags
        || ((IsPosixRenameAllowed - 294) & 0xFFFFFFFA) == 0 && IsPosixRenameAllowed != 295
        || IsPosixRenameAllowed >= 0xFFFFFFED
        || IsPosixRenameAllowed == -1073741802
        || IsPosixRenameAllowed + 2147483643 <= 1
        || IsPosixRenameAllowed == -1073741807
        || IsPosixRenameAllowed == 259
        || IsPosixRenameAllowed == -1073741608 )
      {
        return IsPosixRenameAllowed;
      }
      v47 = 992060;
      goto LABEL_78;
    }
LABEL_90:
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v51 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v51 < 0xFFFFFFED
        && v51 != -1073741802
        && (unsigned int)(v51 + 2147483643) > 1
        && v51 != -1073741807
        && v51 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v51, 0xF2358u);
      }
      return (unsigned int)v51;
    }
    v49 = a8;
  }
  LOBYTE(a6) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v50, *(_QWORD *)(v19 + 16), a11, a6, (__int64)&v118);
  v115 = Lcb;
  v55 = v119;
  if ( v119 )
    v56 = *(_QWORD *)(v119 + 232);
  else
    LODWORD(v56) = 0;
  v57 = 7;
  if ( !(unsigned int)TxfCheckForLockConflict(a1, v56, *(_QWORD *)(v19 + 16), 0x10000, 7, 0, 0) )
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v19 + 16), 0, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
      return result;
    if ( v55 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
      if ( (int)result < 0 )
        return result;
    }
    NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v19 + 16), v120, v107 & 1);
    if ( v55 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 312LL) + 80LL), 0);
      *(_BYTE *)(v19 + 46) = 1;
    }
    v58 = *(_QWORD *)(v14 + 160);
    if ( v58 )
    {
      NtfsAcquireExclusiveScbEx(a1, v58, 0);
      *(_BYTE *)(v19 + 40) |= 1u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v19 + 16) + 176LL) & 0x400) != 0 )
    {
      v59 = *(_QWORD *)(v14 + 152);
      if ( v59 )
      {
        NtfsAcquireExclusiveScbEx(a1, v59, 0);
        *(_BYTE *)(v19 + 40) |= 4u;
      }
    }
    v60 = 0LL;
    if ( v55 )
    {
      v61 = *(_QWORD *)(v19 + 16);
      if ( *(_WORD *)(v61 + 188) == 1 )
      {
        v62 = *(unsigned __int16 *)(*(_QWORD *)(v61 + 320) + 144LL);
        if ( (_WORD)v62 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v63 = *(_QWORD *)(v14 + 248);
            v64 = *(_WORD *)(v63 + 6);
            if ( v64 > 0x40u || (v64 & 1) != 0 )
              v64 = 0;
            v110 = v63 + 32;
            LODWORD(v103) = v64 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v14 + 7952) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              *(_QWORD *)(v61 + 8),
              &fileinfo_c9166,
              KeGetCurrentThread(),
              v14,
              PostIrpRoutinea,
              *(_QWORD *)(v14 + 7960),
              v103,
              v63 + 32,
              v61,
              *(_QWORD *)(v61 + 8),
              v62);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992219;
          goto LABEL_238;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v61, -2147483136, 0, 0LL, 0LL, 0LL);
        v61 = *(_QWORD *)(v19 + 16);
      }
      else
      {
        v66 = *(_DWORD *)(Lcb + 32);
        if ( v66 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v67 = *(_QWORD *)(v14 + 248);
            v68 = *(_WORD *)(v67 + 6);
            if ( v68 > 0x40u || (v68 & 1) != 0 )
              v68 = 0;
            v69 = *(_QWORD *)(Lcb + 192);
            v110 = v69 + 66;
            v114 = v67 + 32;
            v104 = *(unsigned __int8 *)(v69 + 64) >> 1;
            LODWORD(v103) = v68 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v14 + 7952) >> 1;
            McTemplateU0ppwwpipwd_EtwWriteTransfer(
              (unsigned int)v103,
              v104,
              KeGetCurrentThread(),
              v14,
              PostIrpRoutinea,
              *(_QWORD *)(v14 + 7960),
              v103,
              v67 + 32,
              *(_QWORD *)(Lcb + 48),
              *(_QWORD *)(*(_QWORD *)(Lcb + 48) + 8LL),
              Lcb,
              v104,
              v69 + 66,
              v66);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992259;
          goto LABEL_238;
        }
      }
      v65 = *(_DWORD *)(v49 + 4);
      if ( (v65 & 1) == 0
        || (v65 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Lcb + 24) + 176LL) + 16LL) & 0x400) != 0 )
      {
        v57 = 6;
      }
      TxfDeleteFile(a1, v61, Lcb, v57, v19 + 46, 0LL, 0LL);
LABEL_211:
      v83 = v120;
LABEL_212:
      if ( !v119 )
      {
        v88 = NtfsCreateLcb(a1, v83, *(_QWORD *)(v19 + 16), a11, a6, (__int64)&v118);
        v90 = v88;
        if ( v88 )
        {
          v91 = 0LL;
          v93 = *(_QWORD *)(v88 + 192);
          v92 = *(_BYTE *)(v93 + 65) & 3;
          LOBYTE(v93) = v92 - 1;
          if ( (unsigned __int8)(v92 - 1) <= 1u )
          {
            LOBYTE(v89) = (v92 == 1) + 1;
            v91 = NtfsLookupLcbByFlags(*(_QWORD *)(v19 + 16), v89);
          }
          NtfsRemovePrefix(v93, v90);
          if ( (*(_DWORD *)(v90 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v90 + 48) + 96LL) + 5008LL,
              *(unsigned int *)(v90 + 184),
              v90);
            *(_DWORD *)(v90 + 184) = 0;
            ClearFlagInterlocked((_DWORD *)(v90 + 4), 32);
          }
          SetFlagInterlocked((unsigned int *)(v90 + 4), 2u);
          *(_DWORD *)(v90 + 180) = 0;
          *(_DWORD *)(v90 + 156) = 0;
          if ( v91 )
          {
            NtfsRemovePrefix(v94, v91);
            if ( (*(_DWORD *)(v91 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v91 + 48) + 96LL) + 5008LL,
                *(unsigned int *)(v91 + 184),
                v91);
              *(_DWORD *)(v91 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v91 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v91 + 4), 2u);
            *(_DWORD *)(v91 + 180) = 0;
            *(_DWORD *)(v91 + 156) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v19 + 16));
        --*(_WORD *)(*(_QWORD *)(v19 + 16) + 188LL);
        --*(_WORD *)(*(_QWORD *)(v19 + 16) + 190LL);
      }
      return 0LL;
    }
    v70 = 1LL;
    LOBYTE(v121) = 1;
    v71 = *(_QWORD *)(Lcb + 192);
    v72 = *(_BYTE *)(v71 + 65) & 3;
    if ( (unsigned __int8)(v72 - 1) > 1u )
    {
      v73 = 0LL;
    }
    else
    {
      LOBYTE(v70) = (v72 == 1) + 1;
      v73 = NtfsLookupLcbByFlags(*(_QWORD *)(v19 + 16), v70);
      v112 = v73;
      LODWORD(v70) = 1;
    }
    v74 = *(_QWORD *)(v19 + 16);
    v75 = *(_DWORD *)(Lcb + 188);
    if ( *(_WORD *)(v74 + 190) == 1 )
    {
      if ( !v75 && (!v73 || *(_DWORD *)(v73 + 188) == (_DWORD)v60)
        || (v76 = *(_DWORD *)(Lcb + 4), (v76 & 0x40) != 0)
        || a9 == (_BYTE)v60 )
      {
        v77 = *(_DWORD *)(v74 + 20);
        if ( v77 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v78 = *(_QWORD *)(v14 + 248);
            v79 = *(_WORD *)(v78 + 6);
            if ( v79 > 0x40u || (v79 & 1) != 0 )
              v79 = v60;
            v110 = v78 + 32;
            v80 = v79 >> 1;
            LODWORD(v103) = v80;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v14 + 7952) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v80,
              &fileinfo_c9357,
              KeGetCurrentThread(),
              v14,
              PostIrpRoutinea,
              *(_QWORD *)(v14 + 7960),
              v103,
              v78 + 32,
              v74,
              *(_QWORD *)(v74 + 8),
              v77);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992410;
          goto LABEL_238;
        }
        v81 = (unsigned int)v60;
        v82 = (_QWORD *)(a1 + 40);
        while ( *v82 && *v82 != v74 )
        {
          v81 = (unsigned int)(v81 + 1);
          ++v82;
          if ( (unsigned int)v81 >= 2 )
            goto LABEL_186;
        }
        *(_QWORD *)(a1 + 8 * v81 + 40) = v74;
LABEL_186:
        ExAcquirePushLockSharedEx(v14 + 656, 0LL);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v19 + 16) + 28LL), 1u);
        ExReleasePushLockEx(v14 + 656, 0LL);
        *(_BYTE *)(v19 + 40) |= 0x80u;
        v83 = v120;
        NtfsDeleteFile(a1, 0LL, 0LL);
        goto LABEL_212;
      }
      if ( (v76 & 1) == 0 && (!v72 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(v74 + 188);
        SetFlagInterlocked((unsigned int *)(Lcb + 4), v70);
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v19 + 16) + 4LL) |= 0x20u;
      }
    }
    else
    {
      if ( !v75 && (!v73 || *(_DWORD *)(v73 + 188) == (_DWORD)v60)
        || (v84 = *(_DWORD *)(Lcb + 4), (v84 & 0x40) != 0)
        || a9 == (_BYTE)v60 )
      {
        if ( v75 || v73 && *(_DWORD *)(v73 + 188) != (_DWORD)v60 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            if ( v73 )
              v95 = *(_DWORD *)(v73 + 188);
            else
              v95 = v60;
            if ( v73 )
            {
              v96 = *(_QWORD *)(v73 + 192);
              v113 = *(unsigned __int8 *)(v96 + 64);
              v114 = v96 + 66;
              v97 = (__m128i *)&v113;
            }
            else
            {
              v109 = 0LL;
              v110 = v60;
              v97 = (__m128i *)&v109;
            }
            v98 = *(_QWORD *)(v14 + 248);
            v99 = *(_WORD *)(v98 + 6);
            if ( v99 > 0x40u || (v99 & 1) != 0 )
              v99 = v60;
            v100 = *v97;
            v116 = v71 + 66;
            v117 = v98 + 32;
            v106 = (unsigned __int16)_mm_cvtsi128_si32(v100) >> 1;
            v105 = *(unsigned __int8 *)(v71 + 64) >> 1;
            LODWORD(v103) = v99 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v14 + 7952) >> 1;
            McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
              v106,
              v105,
              KeGetCurrentThread(),
              v14,
              PostIrpRoutinea,
              *(_QWORD *)(v14 + 7960),
              v103,
              v98 + 32,
              *(_QWORD *)(Lcb + 48),
              *(_QWORD *)(*(_QWORD *)(Lcb + 48) + 8LL),
              Lcb,
              v105,
              v71 + 66,
              v75,
              v112,
              v106,
              _mm_srli_si128(v100, 8).m128i_u64[0],
              v95);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v23 = 992574;
          goto LABEL_238;
        }
        v85 = (unsigned int)v60;
        v86 = (_QWORD *)(a1 + 40);
        while ( *v86 && *v86 != v74 )
        {
          v85 = (unsigned int)(v85 + 1);
          ++v86;
          if ( (unsigned int)v85 >= 2 )
            goto LABEL_208;
        }
        *(_QWORD *)(a1 + 8 * v85 + 40) = v74;
LABEL_208:
        NtfsRemoveLink(a1, v60, v60);
        v87 = 0LL;
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
          v87 = *(_QWORD *)(Lcb + 192);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v19 + 16), -2147418112, 0, 0LL, 0LL, v87);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v19 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v19 + 16), 0x80000000LL);
        goto LABEL_211;
      }
      if ( (v84 & 1) == 0 && (!v72 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(v74 + 188);
        SetFlagInterlocked((unsigned int *)(Lcb + 4), v70);
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v19 + 16) + 4LL) |= 0x20u;
      }
    }
    NtfsRenameToPrivateDir(a1, v60, Lcb, v120, (__int64)&v121);
    *(_BYTE *)(v19 + 42) |= 0x20u;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF237Cu);
  return 3222863873LL;
}
