/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C02265E8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpipw_EtwWriteTransfer @ 0x1C0052E90 (McTemplateU0ppwwpipw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwi_EtwWriteTransfer @ 0x1C00532DC (McTemplateU0ppwwpipwi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsProcessTreeForRename @ 0x1C00E2230 (NtfsProcessTreeForRename.c)
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     NtfsLookupEntry @ 0x1C00EC914 (NtfsLookupEntry.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECB8C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfCheckNamePair @ 0x1C016393C (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0165A6C (NtfsIsFatNameValid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D880 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFindNameViaFlags @ 0x1C0201BD4 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204DE8 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C026EFC4 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C027C54C (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  unsigned int v11; // r14d
  void *v12; // rax
  void *v13; // r9
  __int64 v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rcx
  __int16 v17; // r12
  bool IsFatNameValid; // al
  unsigned int v19; // r11d
  __int64 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v24; // rax
  BOOLEAN v25; // al
  CLFS_LSN *v26; // rcx
  CLFS_LSN v27; // rax
  __int64 v28; // r13
  __int64 v29; // r9
  __int64 v30; // r8
  unsigned int v31; // eax
  unsigned __int16 v32; // dx
  __int64 v33; // rax
  unsigned int v34; // ecx
  unsigned int v35; // r8d
  __int64 v36; // r9
  unsigned int v37; // edx
  char v38; // r8
  __int64 v39; // r9
  char v40; // al
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // eax
  char v44; // al
  __int64 v45; // rax
  unsigned int v46; // ebx
  char v47; // cl
  __int64 v48; // rax
  const void **v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rax
  char v52; // r9
  char v53; // bl
  unsigned int v54; // edx
  __int64 v55; // rbx
  char *v56; // rax
  char *v57; // rbx
  int v58; // eax
  char v59; // dl
  __int64 v60; // rbx
  char *v61; // rax
  _QWORD *v62; // rbx
  char v63; // bl
  __int64 v64; // rdx
  unsigned __int16 v65; // r9
  __int64 v66; // rcx
  __int64 v67; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1C8h]
  __int64 v69; // [rsp+30h] [rbp-1B8h]
  size_t v70; // [rsp+38h] [rbp-1B0h]
  char v71; // [rsp+70h] [rbp-178h]
  char v72; // [rsp+71h] [rbp-177h]
  int v73; // [rsp+74h] [rbp-174h] BYREF
  unsigned int v74; // [rsp+78h] [rbp-170h]
  _QWORD *v75; // [rsp+80h] [rbp-168h]
  PVOID P; // [rsp+88h] [rbp-160h] BYREF
  char v77; // [rsp+90h] [rbp-158h]
  unsigned int v78; // [rsp+94h] [rbp-154h]
  int v79; // [rsp+98h] [rbp-150h]
  int v80; // [rsp+9Ch] [rbp-14Ch]
  _QWORD *v81; // [rsp+A0h] [rbp-148h] BYREF
  void *v82[2]; // [rsp+A8h] [rbp-140h] BYREF
  const void *v83; // [rsp+B8h] [rbp-130h] BYREF
  PVOID PoolWithTag; // [rsp+C0h] [rbp-128h]
  __int64 v85; // [rsp+C8h] [rbp-120h] BYREF
  void *Src; // [rsp+D0h] [rbp-118h]
  __int64 v87; // [rsp+D8h] [rbp-110h] BYREF
  PVOID v88; // [rsp+E0h] [rbp-108h]
  __int64 v89; // [rsp+E8h] [rbp-100h] BYREF
  PVOID v90; // [rsp+F0h] [rbp-F8h]
  PVOID v91; // [rsp+F8h] [rbp-F0h] BYREF
  __int128 v92; // [rsp+100h] [rbp-E8h] BYREF
  __int128 v93; // [rsp+110h] [rbp-D8h]
  CLFS_LSN plsn; // [rsp+120h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-C0h] BYREF
  unsigned int *v96[12]; // [rsp+130h] [rbp-B8h] BYREF
  __int128 v97; // [rsp+190h] [rbp-58h]
  __int128 v98; // [rsp+1A0h] [rbp-48h]
  char v99; // [rsp+1F0h] [rbp+8h]
  unsigned __int16 v102; // [rsp+210h] [rbp+28h]

  v9 = *(_QWORD **)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 176);
  v81 = 0LL;
  v89 = 0LL;
  *(_OWORD *)v82 = 0LL;
  v11 = 0;
  v78 = 0;
  v85 = 0LL;
  v87 = 0LL;
  v12 = memset(v96, 0, 0x58uLL);
  v14 = 0LL;
  v72 = 0;
  v71 = 0;
  LOBYTE(v12) = 0;
  v80 = (int)v12;
  P = 0LL;
  v91 = 0LL;
  LOWORD(v73) = 0;
  *(_QWORD *)&v92 = 0LL;
  Bcb = 0LL;
  v99 = 0;
  v77 = 0;
  v83 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v93 = *(_QWORD *)(a1 + 392);
  Src = 0LL;
  v88 = 0LL;
  v90 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 996811;
      goto LABEL_188;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 996820;
LABEL_188:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = *(_QWORD *)(a1 + 104);
  v17 = **(_WORD **)(v16 + 24);
  LOWORD(v82[0]) = v17;
  WORD1(v82[0]) = v17;
  v82[1] = (void *)(*(_QWORD *)(v16 + 24) + 4LL);
  if ( !v17
    || (v17 & 1) == 0
    && (IsFatNameValid = NtfsIsFatNameValid(a4, (const UNICODE_STRING *)v82), v14 = 0LL, IsFatNameValid) )
  {
    v19 = *(_DWORD *)(a4 + 780);
    v20 = *(_QWORD *)(a4 + 784);
    if ( LOWORD(v82[0]) >> 1 )
    {
      v21 = 0LL;
      v14 = LOWORD(v82[0]) >> 1;
      do
      {
        v13 = v82[1];
        v22 = *(unsigned __int16 *)((char *)v82[1] + v21);
        if ( (unsigned int)v22 < v19 )
        {
          v16 = *(unsigned __int16 *)(v20 + 2 * v22);
          *(_WORD *)((char *)v82[1] + v21) = v16;
        }
        v21 += 2LL;
        --v14;
      }
      while ( v14 );
    }
    if ( (*((_DWORD *)v9 + 1) & 1) != 0
      || (*(_BYTE *)(v9[24] + 65LL) & 3) != 0 && (v16 = *(unsigned int *)(v9[6] + 4LL), (v16 & 0x20) != 0) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v64 = *(_QWORD *)(a4 + 248);
        v65 = *(_WORD *)(v64 + 6);
        if ( v65 > 0x40u || (v65 & 1) != 0 )
          v65 = v14;
        v66 = v9[24];
        v90 = (PVOID)(v66 + 66);
        PoolWithTag = (PVOID)(v64 + 32);
        v67 = *(unsigned __int8 *)(v66 + 64) >> 1;
        McTemplateU0ppwwpipw_EtwWriteTransfer(
          v67,
          *(_QWORD *)(v9[6] + 8LL),
          KeGetCurrentThread(),
          a4,
          *(unsigned __int16 *)(a4 + 7952) >> 1,
          *(_QWORD *)(a4 + 7960),
          v65 >> 1,
          v64 + 32,
          v9[6],
          *(_QWORD *)(v9[6] + 8LL),
          v9,
          v67,
          v90);
      }
      v11 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF360Cu);
      return v11;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, a3, 0, 0);
    v24 = *(_QWORD *)(v10 + 288);
    if ( v24 && *(_DWORD *)(v24 + 248) != (_DWORD)v14 )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000LL, 0, v14, v14, (__int64 *)v14);
      NtfsCheckpointCurrentTransaction(a1);
      LODWORD(v14) = 0;
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
    {
      v11 = NtfsProcessTreeForRename((_DWORD *)a1, a3, a5, (__int64)v13, &plsn);
      v74 = v11;
      LOBYTE(v14) = 0;
      if ( v11 )
      {
LABEL_161:
        if ( v72 != (_BYTE)v14 )
          NtfsCleanupAttributeContext(v16, v96);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v91 )
          ExFreePoolWithTag(v91, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v88 )
          ExFreePoolWithTag(v88, 0);
        if ( v90 )
          ExFreePoolWithTag(v90, 0);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( Bcb )
          CcUnpinData(Bcb);
        return v11;
      }
      v25 = ClfsLsnNull(&plsn);
      LODWORD(v14) = 0;
      if ( !v25 )
      {
        v26 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, v11 + 5, 0, 1);
        v26[2].offset.idxRecord |= 0x8000u;
        v26[5] = plsn;
        v27 = *(CLFS_LSN *)(v10 + 312);
        v26[4] = v27;
        _InterlockedAdd((volatile signed __int32 *)(v27.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v26[4].ullOffset + 48), 1u);
        ExRaiseStatus(-1073741608);
      }
    }
    v28 = v9[3];
    v29 = *(_QWORD *)(v28 + 176);
    if ( *(_DWORD *)(v29 + 176) < (int)v14 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v30 = *(_QWORD *)(a4 + 248);
        v31 = *(unsigned __int16 *)(v30 + 6);
        if ( v31 > 0x40 || (v31 & 1) != 0 )
        {
          v32 = 0;
          v102 = 0;
        }
        else
        {
          v32 = *(_WORD *)(v30 + 6);
          v102 = v32;
        }
        v33 = v9[24];
        v34 = *(unsigned __int8 *)(v33 + 64);
        *(_QWORD *)&v93 = *(unsigned __int8 *)(v33 + 64);
        *((_QWORD *)&v93 + 1) = v33 + 66;
        v97 = v93;
        *(_QWORD *)&v92 = v32;
        *((_QWORD *)&v92 + 1) = v30 + 32;
        v98 = v92;
        LODWORD(v69) = v102 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7952) >> 1;
        McTemplateU0ppwwpipwi_EtwWriteTransfer(
          v34 >> 1,
          (unsigned int)v69,
          KeGetCurrentThread(),
          a4,
          CompletionRoutine,
          *(_QWORD *)(a4 + 7960),
          v69,
          v30 + 32,
          v9[6],
          *(_QWORD *)(v9[6] + 8LL),
          v9,
          v34 >> 1,
          v33 + 66,
          *(_QWORD *)(v29 + 8));
        LOBYTE(v14) = 0;
      }
      v11 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_40;
      v35 = 997001;
      goto LABEL_39;
    }
    NtfsAcquireExclusiveScbEx(a1, v9[3], 0);
    v16 = 0LL;
    if ( !*(_WORD *)(v28 + 640) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v28 + 176), v28, 0, 0LL, 0LL, (_OWORD *)(v28 + 640));
      v16 = 0LL;
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 640) )
      NtfsUpdateNormalizedName(a1, v28, a5, 0LL, 0);
    LOBYTE(v14) = 0;
    if ( v17 )
    {
      v37 = LOWORD(v82[0]) + *(unsigned __int16 *)(v28 + 640);
      v78 = v37;
      v16 = v37;
      if ( v28 != *(_QWORD *)(a4 + 32) )
      {
        v16 = v37 + 2;
        v78 = v37 + 2;
      }
      if ( (unsigned int)v16 > 0xFFFE )
      {
        v11 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v35 = 997045;
LABEL_39:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v35);
        LOBYTE(v14) = 0;
LABEL_40:
        v74 = v11;
        goto LABEL_161;
      }
      NtfsCheckIndexForAddOrDelete(
        a1,
        (__int64)a3,
        *(_QWORD *)(v28 + 176),
        (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2,
        a6);
    }
    v79 = *(_DWORD *)(a4 + 2436);
    LOBYTE(v16) = *(_BYTE *)(v9[24] + 65LL);
    v38 = v16 & 3;
    if ( (v16 & 3) != 0 )
    {
      if ( v38 == 3 )
      {
        v43 = (unsigned __int8)v80;
        if ( !v17 )
          v43 = 1;
        v80 = v43;
      }
      else
      {
        v71 = 1;
      }
      if ( (v16 & 1) != 0 )
        v75 = v9;
      else
        v75 = NtfsLookupLcbByFlags(v10, 1);
      if ( v38 == 2 )
        v81 = v9;
      else
        v81 = NtfsLookupLcbByFlags(v10, 2);
      v42 = 0LL;
      v9 = v75;
    }
    else
    {
      LOBYTE(v14) = 0;
      if ( !v17 )
      {
        v11 = 0;
        v74 = 0;
        goto LABEL_160;
      }
      if ( !NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v96) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 997110, v39, (_DWORD *)(v10 + 8), v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F36F6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF36F6u);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 997110LL);
      }
      do
      {
        if ( (*((_BYTE *)v96[0] + *((unsigned __int16 *)v96[0] + 10) + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF3713u);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 997139LL);
        }
        if ( v96[5] )
        {
          LODWORD(v70) = 0;
          v40 = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v70, (__int64)v96);
        }
        else
        {
          v40 = NtfsLookupInFileRecord(a1, v10, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v96);
        }
      }
      while ( v40 );
      v75 = v9;
      NtfsCleanupAttributeContext(v41, v96);
      v42 = 0LL;
      v72 = 0;
    }
    if ( v17 )
    {
      LOBYTE(v42) = 1;
      v44 = NtfsLookupEntry(a1, v28, v42, (unsigned __int16 *)v82, &P, &v73, 0LL, (__int64)&v92, (__int64)&Bcb, 0LL);
      LOBYTE(v14) = 0;
      if ( v44 )
      {
        v16 = *(unsigned int *)(*(_QWORD *)(a5 + 176) + 8LL);
        if ( *(_DWORD *)v92 != (_DWORD)v16 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF3780u);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 997248LL);
        }
        goto LABEL_161;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v9 )
    {
      v45 = v9[24];
      v99 = *(_BYTE *)(v45 + 65);
      v46 = (unsigned __int16)(2 * *(unsigned __int8 *)(v45 + 64));
      WORD1(v83) = v46;
      LOWORD(v83) = v46;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v75[24] + 66LL), v46);
      v9 = v75;
    }
    else
    {
      v47 = 1;
      v71 = 1;
      if ( v17 && !(_QWORD)v93 && !*(_QWORD *)(v28 + 512) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
      {
LABEL_89:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( !v17 )
            goto LABEL_99;
          if ( v47 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags(a1, v10, 0LL, 2, &v91, 0LL);
              if ( v91 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v10, 2147549184LL, 0, 0LL, 0LL, (__int64 *)v91);
                if ( *(_QWORD *)(a1 + 232) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 12) |= 0x10000000u;
                }
              }
            }
          }
        }
        if ( v17 )
        {
          v48 = (__int64)v81;
          if ( v81 )
          {
            v49 = (const void **)v82;
LABEL_101:
            NtfsRenameLcb(a1, v48, v49, 2u, 1);
            goto LABEL_102;
          }
          goto LABEL_102;
        }
LABEL_99:
        v48 = (__int64)v81;
        if ( v81 )
        {
          v49 = &v83;
          goto LABEL_101;
        }
LABEL_102:
        if ( v17 && (int)TxfCheckNamePair(a1, v28, (__int64)&v83, (__int64)v82, 1) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF3822u);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, v10, 997410LL);
        }
        if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v10,
              0LL,
              v36,
              (__int64)CompletionRoutine,
              1,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          v50 = *(_QWORD *)(v28 + 176);
          if ( (*(_DWORD *)(v50 + 4) & 0x200000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v50,
              0LL,
              v36,
              (__int64)CompletionRoutine,
              2,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
        }
        if ( v17 )
        {
          if ( v9 )
          {
            v51 = v9[24];
            if ( *(_BYTE *)(v51 + 65) != 1 )
              NtfsUpdateFileNameFlags(a1, v10, v28, 1, v51, 0);
          }
          v53 = v71;
        }
        else
        {
          v53 = v71;
          v52 = 2;
          if ( !v71 )
            v52 = 3;
          NtfsFindNameViaFlags(a1, v10, 0LL, v52, &P, 0LL);
          NtfsUpdateFileNameFlags(a1, v10, v28, 0, 0LL, 1);
        }
        if ( v53 )
        {
          NtfsRemoveLinkViaFlags(a1, v10, v28, 2, 0LL, (__int64)&v85);
          LOBYTE(v14) = 0;
          if ( v79 )
          {
            v73 = 0;
            v16 = *(unsigned __int16 *)(v28 + 640) + (unsigned int)(unsigned __int16)v85;
            v73 = v16;
            v54 = v16;
            if ( v28 != *(_QWORD *)(a4 + 32) )
            {
              v54 = v16 + 2;
              v16 = (unsigned int)(v16 + 2);
              v73 = v54;
            }
            if ( v54 > 0xFFFE )
            {
              v11 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_40;
              v35 = 997508;
              goto LABEL_39;
            }
            LOWORD(v87) = v16;
            WORD1(v87) = v16;
            v55 = (unsigned __int16)v16;
            v88 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v16, 0x4646744Eu);
            memmove(v88, *(const void **)(v28 + 648), *(unsigned __int16 *)(v28 + 640));
            v56 = (char *)v88;
            *((_WORD *)v88 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 640) >> 1)) = 92;
            memmove(&v56[v55 - (unsigned __int16)v85], Src, (unsigned __int16)v85);
          }
        }
        if ( v17 )
        {
          v57 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v10 + 128);
          *(_OWORD *)(v57 + 24) = *(_OWORD *)(v10 + 144);
          *(_OWORD *)(v57 + 40) = *(_OWORD *)(v10 + 160);
          *((_QWORD *)v57 + 7) = *(_QWORD *)(v10 + 176);
          memset(v96, 0, 0x58uLL);
          v72 = 1;
          NtfsCreateAttributeWithValue(
            a1,
            v10,
            0x30u,
            0LL,
            v57,
            2 * (unsigned __int8)v57[64] + 66,
            0,
            *(_QWORD *)(v28 + 176) + 8LL,
            1,
            v96);
          NtfsAddIndexEntry(a1, v28, (__int64)v57, 2 * (unsigned int)(unsigned __int8)v57[64] + 66, v10 + 8, 0LL, 0LL);
        }
        if ( (_QWORD)v93 )
        {
          v58 = *(_DWORD *)(a6 + 4);
          v59 = (v58 & 1) != 0 && ((v58 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v28 + 176) + 16LL) & 0x400) == 0);
          TxfSetShortNameInfo(
            a1,
            v28,
            (unsigned int)&v83,
            (unsigned __int64)v82 & -(__int64)(v17 != 0),
            (unsigned __int64)&v85 & -(__int64)(Src != 0LL),
            v99,
            v59,
            v10);
        }
        if ( v79 && v17 )
        {
          LOWORD(v89) = v78;
          WORD1(v89) = v78;
          v60 = (unsigned __int16)v78;
          v90 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v78, 0x4646744Eu);
          memmove(v90, *(const void **)(v28 + 648), *(unsigned __int16 *)(v28 + 640));
          v61 = (char *)v90;
          *((_WORD *)v90 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 640) >> 1)) = 92;
          memmove(&v61[v60 - LOWORD(v82[0])], v82[1], LOWORD(v82[0]));
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v10, 2147549184LL, 0, 0LL, 0LL, (__int64 *)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v10 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 12) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v28 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
        if ( v17 )
        {
          if ( v75 )
            *(_BYTE *)(v75[24] + 65LL) = 1;
          if ( v81 )
            NtfsRenameLcb(a1, (__int64)v81, (const void **)v82, 2u, 0);
        }
        else
        {
          if ( v75 )
            *(_BYTE *)(v75[24] + 65LL) = 0;
          v62 = v81;
          if ( v81 )
          {
            NtfsRenameLcb(a1, (__int64)v81, &v83, 0, 0);
            if ( v75 )
            {
              NtfsCombineLcbs(a1, v75, v62, 0LL);
              NtfsFullDeleteLcb(0LL, v62[3], (PVOID *)&v81);
            }
          }
        }
        *(_DWORD *)(v10 + 4) &= ~0x20u;
        if ( v79 )
        {
          if ( v17 )
          {
            v63 = v71;
            if ( v71 )
              NtfsReportDirNotify(
                a1,
                v28,
                a4,
                (unsigned __int16 *)&v87,
                (unsigned __int16)v87 - (unsigned __int16)v85,
                0LL,
                ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v28 + 176),
                v10);
            NtfsReportDirNotify(
              a1,
              v28,
              a4,
              (unsigned __int16 *)&v89,
              (unsigned __int16)v89 - LOWORD(v82[0]),
              0LL,
              ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v28 + 176),
              v10);
            goto LABEL_153;
          }
          if ( !(_BYTE)v80 )
            NtfsReportDirNotify(
              a1,
              v28,
              a4,
              (unsigned __int16 *)&v87,
              (unsigned __int16)v87 - (unsigned __int16)v85,
              0LL,
              ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v28 + 176),
              v10);
        }
        v63 = v71;
LABEL_153:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v28 + 176), -1610612720);
        NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
        LOBYTE(v14) = 0;
        if ( v17 )
          goto LABEL_161;
        if ( v63 )
        {
          *((_QWORD *)a3 + 7) = 2LL;
          goto LABEL_161;
        }
LABEL_160:
        *((_QWORD *)a3 + 7) = 1LL;
        goto LABEL_161;
      }
      v99 = 1;
      NtfsFindNameViaFlags(a1, v10, 0LL, 1, 0LL, (unsigned __int16 *)&v83);
    }
    v47 = v71;
    goto LABEL_89;
  }
  if ( NtfsStatusDebugFlags )
  {
    v15 = 996847;
    goto LABEL_188;
  }
  return 3221225485LL;
}
