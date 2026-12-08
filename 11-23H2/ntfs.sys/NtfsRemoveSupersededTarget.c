/*
 * XREFs of NtfsRemoveSupersededTarget
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddPagingIoToFcb
 *     NtfsCheckFileForDelete
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupLinkForRemoval
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsDeleteFile
 *     NtfsFixupQuota
 *     NtfsFreeSnapshotsForFcb
 *     NtfsGetNextChildScb
 *     NtfsIsPosixRenameAllowed
 *     NtfsLookupLcbByFlags
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRenameToPrivateDir
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFcbTimestamps
 *     SetFlagInterlocked
 *     TxfCheckForLockConflict
 *     TxfDeleteFile
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForPotentialTxLinkDelete
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        const void **a11,
        __int64 a12)
{
  __int64 v12; // r10
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r10
  __int64 v20; // rdi
  int v21; // r9d
  __int64 v22; // rax
  unsigned __int16 v23; // cx
  unsigned int v24; // r8d
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r8
  _QWORD *v31; // rsi
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rsi
  unsigned int i; // eax
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r10
  _QWORD *NextChildScb; // r14
  int v43; // r11d
  _DWORD *v44; // rcx
  char v46; // r12
  unsigned int IsPosixRenameAllowed; // esi
  unsigned int v48; // r8d
  __int64 result; // rax
  __int64 v50; // r13
  __int64 v51; // rsi
  signed int v52; // r14d
  _QWORD *PoolWithTag; // r12
  PVOID *v54; // r13
  _QWORD *Lcb; // rsi
  __int64 v56; // r14
  __int64 v57; // rdx
  int v58; // r12d
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // r11
  __int64 v62; // r10
  int v63; // ecx
  __int64 v64; // rax
  unsigned __int16 v65; // dx
  int v66; // eax
  int v67; // r14d
  __int64 v68; // rdx
  unsigned __int16 v69; // r10
  __int64 v70; // rcx
  __int64 v71; // r13
  char v72; // r8
  _QWORD *v73; // rcx
  __int64 v74; // r9
  int v75; // r14d
  int v76; // eax
  int v77; // r10d
  __int64 v78; // rax
  unsigned __int16 v79; // cx
  __int64 v80; // rcx
  __int64 v81; // rax
  _QWORD *v82; // rcx
  __int64 v83; // rsi
  int v84; // eax
  __int64 v85; // rax
  _QWORD *v86; // rcx
  __int64 *v87; // rcx
  _QWORD *v88; // rax
  __int64 v89; // r14
  _QWORD *v90; // rsi
  char v91; // al
  __int64 v92; // rcx
  __int64 v93; // rcx
  int v94; // edi
  __int64 v95; // rax
  __m128i *v96; // rax
  __int64 v97; // rcx
  unsigned __int16 v98; // r9
  __m128i v99; // xmm0
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-118h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-118h]
  __int64 v102; // [rsp+30h] [rbp-108h]
  unsigned int v103; // [rsp+58h] [rbp-E0h]
  unsigned int v104; // [rsp+58h] [rbp-E0h]
  unsigned int v105; // [rsp+78h] [rbp-C0h]
  int v106; // [rsp+98h] [rbp-A0h] BYREF
  unsigned int v107; // [rsp+9Ch] [rbp-9Ch]
  __int64 v108; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v109; // [rsp+A8h] [rbp-90h]
  _QWORD *v110; // [rsp+B0h] [rbp-88h]
  _QWORD *v111; // [rsp+B8h] [rbp-80h]
  __int64 v112; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v113; // [rsp+C8h] [rbp-70h]
  _QWORD *v114; // [rsp+D0h] [rbp-68h]
  __int64 v115; // [rsp+E0h] [rbp-58h]
  __int64 v116; // [rsp+F0h] [rbp-48h]
  char v117; // [rsp+140h] [rbp+8h] BYREF
  __int64 v118; // [rsp+148h] [rbp+10h]
  __int64 v119; // [rsp+150h] [rbp+18h]
  __int64 v120; // [rsp+158h] [rbp+20h] BYREF

  v120 = (__int64)a4;
  v119 = a3;
  v118 = a2;
  v12 = *(_QWORD *)(a3 + 176);
  v14 = 0LL;
  v15 = *(_QWORD *)(a1 + 96);
  v106 = 0;
  v117 = 1;
  v111 = 0LL;
  v16 = *(_QWORD *)(v12 + 320);
  if ( v16 != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 6328LL) )
  {
    if ( v16 )
    {
      v14 = *(_QWORD *)(v12 + 320);
    }
    else
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 6328LL);
    }
  }
  v17 = a6;
  v18 = NtfsCreateFcb((_LIST_ENTRY *)a1, v15, v14, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, &v106);
  v19 = v18;
  v20 = a12;
  *(_QWORD *)(a12 + 16) = v18;
  *(_BYTE *)(v20 + 40) |= 0x10u;
  v21 = *(_DWORD *)(v18 + 4);
  if ( (v21 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v22 = *(_QWORD *)(v15 + 248);
      v23 = *(_WORD *)(v22 + 6);
      if ( v23 > 0x40u || (v23 & 1) != 0 )
      {
        v23 = 0;
      }
      v109 = v22 + 32;
      LODWORD(PostIrpRoutine) = *(unsigned __int16 *)(v15 + 7952) >> 1;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v23 >> 1,
        &fileinfo_c8690,
        KeGetCurrentThread(),
        v15,
        PostIrpRoutine,
        *(_QWORD *)(v15 + 7960),
        v23 >> 1,
        v22 + 32,
        v19,
        *(_QWORD *)(v19 + 8),
        v21);
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v24 = 991743;
LABEL_238:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v24);
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(v18 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v18, 0LL, 2) )
    {
      v25 = *(_DWORD *)(a1 + 12);
      if ( (v25 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v25 | 0x100;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 991766LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 16), 0LL, 0);
    }
    *(_BYTE *)(v20 + 40) |= 8u;
    v26 = *(_QWORD *)(v20 + 16);
    if ( !*(_QWORD *)(v26 + 112) )
    {
      NtfsAddPagingIoToFcb(a1, v26, 0);
    }
    v27 = *(_QWORD *)(v20 + 16);
    if ( *(_WORD *)(v27 + 32) > 1u )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 991815LL);
    }
    NtfsReleaseFcbEx(a1, v27, 0);
    *(_BYTE *)(v20 + 40) &= ~8u;
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v20 + 16), 0) )
  {
    v29 = 0LL;
    v30 = *(_QWORD *)(v20 + 16);
    v31 = (_QWORD *)(a1 + 40);
    v32 = (_QWORD *)(a1 + 40);
    while ( *v32 && *v32 != v30 )
    {
      v29 = (unsigned int)(v29 + 1);
      ++v32;
      if ( (unsigned int)v29 >= 2 )
      {
        goto LABEL_31;
      }
    }
    *(_QWORD *)(a1 + 8 * v29 + 40) = v30;
LABEL_31:
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v20 + 40) |= 8u;
    }
    else
    {
      v33 = *(_QWORD *)(v20 + 16);
      if ( *(_WORD *)v33 != 1794 )
      {
        v33 = *(_QWORD *)(v33 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v33 + 112));
      v34 = 2LL;
      do
      {
        if ( *v31 == *(_QWORD *)(v20 + 16) )
        {
          *v31 = 0LL;
        }
        ++v31;
        --v34;
      }
      while ( v34 );
      v35 = *(_DWORD *)(a1 + 12);
      if ( (v35 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v35 | 0x100;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 991852LL);
      }
    }
  }
  else
  {
    v28 = *(_DWORD *)(a1 + 12);
    if ( (v28 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v28 | 0x100;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 991838LL);
    }
  }
  if ( (*(_BYTE *)(v20 + 40) & 8) == 0 )
  {
    v36 = *(_QWORD *)(v20 + 16);
    if ( NtfsAcquirePagingResourceExclusive(a1, v36, 1u) )
    {
      v107 = 0;
      for ( i = 0; ; ++i )
      {
        v107 = i;
        if ( i >= 2 )
        {
          break;
        }
        v38 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v38 || v38 == v36 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v36;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 16), 0LL, 4);
  }
  *(_BYTE *)(v20 + 40) |= 8u;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 16) + 28LL));
  ExReleasePushLockEx(v15 + 656, 0LL);
  *(_BYTE *)(v20 + 40) &= ~0x10u;
  v39 = *(_QWORD *)(v20 + 16);
  if ( (*(_DWORD *)(v39 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v39, 0LL, 0LL);
    v40 = *(_QWORD *)(v20 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 96) + 4504LL) & 0x10) != 0 )
    {
      NtfsFixupQuota((_LIST_ENTRY *)a1, v40);
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( *(_QWORD *)(v17 + 320) != *(_QWORD *)(*(_QWORD *)(v20 + 16) + 320LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190038, 0xF22CCu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190038, 0LL, 0LL, 991948LL);
  }
  NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(v20 + 16), 0LL, 0);
  v110 = NextChildScb;
  if ( NextChildScb )
  {
    v43 = *(_DWORD *)(v41 + 176) & 0x10000000;
    do
    {
      v44 = NextChildScb + 31;
      if ( v43 )
      {
        if ( *v44 == 160 )
        {
          break;
        }
      }
      else if ( !*((_WORD *)NextChildScb + 128) && (*v44 == 128 || !*v44 && (NextChildScb[24] & 0x10) != 0) )
      {
        break;
      }
      NextChildScb = NtfsGetNextChildScb(v41, (__int64)NextChildScb, 0);
      v110 = NextChildScb;
    }
    while ( NextChildScb );
  }
  v46 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v17, v41);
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
      v48 = 991985;
LABEL_78:
      NtfsStatusTraceAndDebugInternal(0LL, IsPosixRenameAllowed, v48);
      return IsPosixRenameAllowed;
    }
  }
  v50 = a8;
  v51 = v119;
  v52 = NtfsCheckFileForDelete(
          a1,
          Irp,
          v119,
          a8,
          *(_QWORD *)(v20 + 16),
          (__int64)NextChildScb,
          v106 & 1,
          v120,
          v46,
          a10);
  if ( v52 < 0 || *(_DWORD *)(*(_QWORD *)(v20 + 16) + 20LL) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'FFtN');
    *PoolWithTag = a1;
    PoolWithTag[1] = v20;
    v54 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v20 + 16), 0LL, 0);
    if ( v54 )
    {
      while ( 1 )
      {
        if ( *((_DWORD *)v54 + 62) == 128
          && *(_WORD *)v54 == 1797
          && (FsRtlCurrentBatchOplock(v54 + 11) || FsRtlCurrentOplockH(v54 + 11)) )
        {
          IsPosixRenameAllowed = FsRtlCheckOplock(
                                   v54 + 11,
                                   Irp,
                                   PoolWithTag,
                                   (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsRenameOplockComplete,
                                   (POPLOCK_FS_PREPOST_IRP)NtfsRenameOplockPrePostIrp);
          if ( IsPosixRenameAllowed )
          {
            break;
          }
        }
        v54 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v20 + 16), (__int64)v54, 0);
        if ( !v54 )
        {
          v51 = v119;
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
      v48 = 992060;
      goto LABEL_78;
    }
LABEL_90:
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
        NtfsStatusTraceAndDebugInternal(0LL, v52, 0xF2358u);
      }
      return (unsigned int)v52;
    }
    v50 = a8;
  }
  LOBYTE(a6) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb((_LIST_ENTRY *)a1, v51, *(_QWORD *)(v20 + 16), a11, a6, (__int64)&v117);
  v114 = Lcb;
  v56 = v118;
  if ( v118 )
  {
    v57 = *(_QWORD *)(v118 + 232);
  }
  else
  {
    v57 = 0LL;
  }
  v58 = 7;
  if ( !(unsigned int)TxfCheckForLockConflict(a1, v57, *(_QWORD *)(v20 + 16), 0x10000, 7, 0, 0) )
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v20 + 16), 0LL, (__int64 **)Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
    {
      return result;
    }
    if ( v56 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1, (__int64 **)Lcb);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v20 + 16), v119, v106 & 1);
    if ( v56 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 320LL) + 80LL), 0);
      *(_BYTE *)(v20 + 46) = 1;
    }
    v59 = *(_QWORD *)(v15 + 160);
    if ( v59 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v59, 0);
      *(_BYTE *)(v20 + 40) |= 1u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v20 + 16) + 176LL) & 0x400) != 0 )
    {
      v60 = *(_QWORD *)(v15 + 152);
      if ( v60 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v60, 0);
        *(_BYTE *)(v20 + 40) |= 4u;
      }
    }
    v61 = 0LL;
    if ( v56 )
    {
      v62 = *(_QWORD *)(v20 + 16);
      if ( *(_WORD *)(v62 + 188) == 1 )
      {
        v63 = *(unsigned __int16 *)(*(_QWORD *)(v62 + 328) + 144LL);
        if ( (_WORD)v63 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v64 = *(_QWORD *)(v15 + 248);
            v65 = *(_WORD *)(v64 + 6);
            if ( v65 > 0x40u || (v65 & 1) != 0 )
            {
              v65 = 0;
            }
            v109 = v64 + 32;
            LODWORD(v102) = v65 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v15 + 7952) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              *(_QWORD *)(v62 + 8),
              &fileinfo_c9166,
              KeGetCurrentThread(),
              v15,
              PostIrpRoutinea,
              *(_QWORD *)(v15 + 7960),
              v102,
              v64 + 32,
              v62,
              *(_QWORD *)(v62 + 8),
              v63);
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v24 = 992219;
          goto LABEL_238;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v62, -2147483136, 0, 0LL, 0LL, 0LL);
        v62 = *(_QWORD *)(v20 + 16);
      }
      else
      {
        v67 = *((_DWORD *)Lcb + 8);
        if ( v67 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v68 = *(_QWORD *)(v15 + 248);
            v69 = *(_WORD *)(v68 + 6);
            if ( v69 > 0x40u || (v69 & 1) != 0 )
            {
              v69 = 0;
            }
            v70 = Lcb[24];
            v109 = v70 + 66;
            v113 = v68 + 32;
            v103 = *(unsigned __int8 *)(v70 + 64) >> 1;
            LODWORD(v102) = v69 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v15 + 7952) >> 1;
            McTemplateU0ppwwpipwd_EtwWriteTransfer(
              (unsigned int)v102,
              v103,
              KeGetCurrentThread(),
              v15,
              PostIrpRoutinea,
              *(_QWORD *)(v15 + 7960),
              v102,
              v68 + 32,
              Lcb[6],
              *(_QWORD *)(Lcb[6] + 8LL),
              Lcb,
              v103,
              v70 + 66,
              v67);
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v24 = 992259;
          goto LABEL_238;
        }
      }
      v66 = *(_DWORD *)(v50 + 4);
      if ( (v66 & 1) == 0 || (v66 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(Lcb[3] + 176LL) + 16LL) & 0x400) != 0 )
      {
        v58 = 6;
      }
      TxfDeleteFile((_LIST_ENTRY *)a1, v62, (__int64)Lcb, v58, (char *)(v20 + 46), 0LL, 0LL);
LABEL_211:
      v83 = v119;
LABEL_212:
      if ( !v118 )
      {
        v88 = NtfsCreateLcb((_LIST_ENTRY *)a1, v83, *(_QWORD *)(v20 + 16), a11, a6, (__int64)&v117);
        v89 = (__int64)v88;
        if ( v88 )
        {
          v90 = 0LL;
          v92 = v88[24];
          v91 = *(_BYTE *)(v92 + 65) & 3;
          LOBYTE(v92) = v91 - 1;
          if ( (unsigned __int8)(v91 - 1) <= 1u )
          {
            v90 = NtfsLookupLcbByFlags(*(_QWORD *)(v20 + 16), (v91 == 1) + 1);
          }
          NtfsRemovePrefix(v92, v89);
          if ( (*(_DWORD *)(v89 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v89 + 48) + 96LL) + 5008LL, *(_DWORD *)(v89 + 184), v89);
            *(_DWORD *)(v89 + 184) = 0;
            ClearFlagInterlocked((_DWORD *)(v89 + 4), 32);
          }
          SetFlagInterlocked((unsigned int *)(v89 + 4), 2u);
          *(_DWORD *)(v89 + 180) = 0;
          *(_DWORD *)(v89 + 156) = 0;
          if ( v90 )
          {
            NtfsRemovePrefix(v93, (__int64)v90);
            if ( (*((_DWORD *)v90 + 1) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(a1, *(_QWORD *)(v90[6] + 96LL) + 5008LL, *((_DWORD *)v90 + 46), (__int64)v90);
              *((_DWORD *)v90 + 46) = 0;
              ClearFlagInterlocked((_DWORD *)v90 + 1, 32);
            }
            SetFlagInterlocked((unsigned int *)v90 + 1, 2u);
            *((_DWORD *)v90 + 45) = 0;
            *((_DWORD *)v90 + 39) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v20 + 16));
        --*(_WORD *)(*(_QWORD *)(v20 + 16) + 188LL);
        --*(_WORD *)(*(_QWORD *)(v20 + 16) + 190LL);
      }
      return 0LL;
    }
    LOBYTE(v120) = 1;
    v71 = Lcb[24];
    v72 = *(_BYTE *)(v71 + 65) & 3;
    if ( (unsigned __int8)(v72 - 1) > 1u )
    {
      v73 = 0LL;
    }
    else
    {
      v73 = NtfsLookupLcbByFlags(*(_QWORD *)(v20 + 16), (v72 == 1) + 1);
      v111 = v73;
    }
    v74 = *(_QWORD *)(v20 + 16);
    v75 = *((_DWORD *)Lcb + 47);
    if ( *(_WORD *)(v74 + 190) == 1 )
    {
      if ( !v75 && (!v73 || *((_DWORD *)v73 + 47) == (_DWORD)v61)
        || (v76 = *((_DWORD *)Lcb + 1), (v76 & 0x40) != 0)
        || a9 == (_BYTE)v61 )
      {
        v77 = *(_DWORD *)(v74 + 20);
        if ( v77 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v78 = *(_QWORD *)(v15 + 248);
            v79 = *(_WORD *)(v78 + 6);
            if ( v79 > 0x40u || (v79 & 1) != 0 )
            {
              v79 = v61;
            }
            v109 = v78 + 32;
            v80 = v79 >> 1;
            LODWORD(v102) = v80;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v15 + 7952) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v80,
              &fileinfo_c9357,
              KeGetCurrentThread(),
              v15,
              PostIrpRoutinea,
              *(_QWORD *)(v15 + 7960),
              v102,
              v78 + 32,
              v74,
              *(_QWORD *)(v74 + 8),
              v77);
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v24 = 992410;
          goto LABEL_238;
        }
        v81 = (unsigned int)v61;
        v82 = (_QWORD *)(a1 + 40);
        while ( *v82 && *v82 != v74 )
        {
          v81 = (unsigned int)(v81 + 1);
          ++v82;
          if ( (unsigned int)v81 >= 2 )
          {
            goto LABEL_186;
          }
        }
        *(_QWORD *)(a1 + 8 * v81 + 40) = v74;
LABEL_186:
        ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 656), 0);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v20 + 16) + 28LL), 1u);
        ExReleasePushLockEx(v15 + 656, 0LL);
        *(_BYTE *)(v20 + 40) |= 0x80u;
        v83 = v119;
        NtfsDeleteFile(a1, *(_QWORD *)(v20 + 16), v119, &v120, 0LL, 0LL);
        goto LABEL_212;
      }
      if ( (v76 & 1) == 0 && (!v72 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(v74 + 188);
        SetFlagInterlocked((unsigned int *)Lcb + 1, 1u);
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v20 + 16) + 4LL) |= 0x20u;
        }
      }
    }
    else
    {
      if ( !v75 && (!v73 || *((_DWORD *)v73 + 47) == (_DWORD)v61)
        || (v84 = *((_DWORD *)Lcb + 1), (v84 & 0x40) != 0)
        || a9 == (_BYTE)v61 )
      {
        if ( v75 || v73 && *((_DWORD *)v73 + 47) != (_DWORD)v61 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            if ( v73 )
            {
              v94 = *((_DWORD *)v73 + 47);
            }
            else
            {
              v94 = v61;
            }
            if ( v73 )
            {
              v95 = v73[24];
              v112 = *(unsigned __int8 *)(v95 + 64);
              v113 = v95 + 66;
              v96 = (__m128i *)&v112;
            }
            else
            {
              v108 = 0LL;
              v109 = v61;
              v96 = (__m128i *)&v108;
            }
            v97 = *(_QWORD *)(v15 + 248);
            v98 = *(_WORD *)(v97 + 6);
            if ( v98 > 0x40u || (v98 & 1) != 0 )
            {
              v98 = v61;
            }
            v99 = *v96;
            v115 = v71 + 66;
            v116 = v97 + 32;
            v105 = (unsigned __int16)_mm_cvtsi128_si32(v99) >> 1;
            v104 = *(unsigned __int8 *)(v71 + 64) >> 1;
            LODWORD(v102) = v98 >> 1;
            LODWORD(PostIrpRoutinea) = *(unsigned __int16 *)(v15 + 7952) >> 1;
            McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
              v105,
              v104,
              KeGetCurrentThread(),
              v15,
              PostIrpRoutinea,
              *(_QWORD *)(v15 + 7960),
              v102,
              v97 + 32,
              Lcb[6],
              *(_QWORD *)(Lcb[6] + 8LL),
              Lcb,
              v104,
              v71 + 66,
              v75,
              v111,
              v105,
              _mm_srli_si128(v99, 8).m128i_u64[0],
              v94);
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v24 = 992574;
          goto LABEL_238;
        }
        v85 = (unsigned int)v61;
        v86 = (_QWORD *)(a1 + 40);
        while ( *v86 && *v86 != v74 )
        {
          v85 = (unsigned int)(v85 + 1);
          ++v86;
          if ( (unsigned int)v85 >= 2 )
          {
            goto LABEL_208;
          }
        }
        *(_QWORD *)(a1 + 8 * v85 + 40) = v74;
LABEL_208:
        NtfsRemoveLink(a1, *(_QWORD *)(v20 + 16), v119, a11, v61, v61);
        v87 = 0LL;
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
        {
          v87 = (__int64 *)Lcb[24];
        }
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v20 + 16), -2147418112, 0, 0LL, 0LL, v87);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v20 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v20 + 16), 0x80000000);
        goto LABEL_211;
      }
      if ( (v84 & 1) == 0 && (!v72 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(v74 + 188);
        SetFlagInterlocked((unsigned int *)Lcb + 1, 1u);
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v20 + 16) + 4LL) |= 0x20u;
        }
      }
    }
    NtfsRenameToPrivateDir(a1, (__int64)Irp, *(_QWORD *)(v20 + 16), (__int64)v110, v61, (__int64)Lcb, v119, &v120);
    *(_BYTE *)(v20 + 42) |= 0x20u;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF237Cu);
  }
  return 3222863873LL;
}
