/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C021CFCC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpipw_EtwWriteTransfer @ 0x1C0050388 (McTemplateU0ppwwpipw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwi_EtwWriteTransfer @ 0x1C00507D4 (McTemplateU0ppwwpipwi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0104D10 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsLookupEntry @ 0x1C01050C8 (NtfsLookupEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfCheckNamePair @ 0x1C0152310 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0152828 (NtfsIsFatNameValid.c)
 *     NtfsProcessTreeForRename @ 0x1C0187E20 (NtfsProcessTreeForRename.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFindNameViaFlags @ 0x1C01F7048 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C02658FC (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C026EB9C (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  unsigned int v11; // r15d
  void *v12; // rax
  void *v13; // r9
  __int64 v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rcx
  __int16 v17; // r12
  bool IsFatNameValid; // al
  unsigned int v19; // r10d
  __int64 v20; // r11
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
  unsigned __int16 v32; // cx
  __int64 v33; // rax
  unsigned int v34; // edx
  unsigned int v35; // r8d
  __int64 v36; // r9
  int v37; // edx
  unsigned int v38; // eax
  char v39; // r8
  __int64 v40; // r9
  char v41; // al
  __int64 v42; // rcx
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
  int v53; // eax
  unsigned int v54; // edx
  char *v55; // rax
  char *v56; // rax
  int v57; // eax
  char v58; // dl
  char *v59; // rax
  char v60; // bl
  __int64 v61; // rdx
  unsigned __int16 v62; // r9
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1D8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1D0h]
  void *v65; // [rsp+30h] [rbp-1C8h]
  unsigned int v66; // [rsp+30h] [rbp-1C8h]
  size_t Size; // [rsp+38h] [rbp-1C0h]
  char v68[8]; // [rsp+40h] [rbp-1B8h]
  char v69[8]; // [rsp+40h] [rbp-1B8h]
  char v70; // [rsp+70h] [rbp-188h]
  char v71; // [rsp+71h] [rbp-187h]
  PVOID P; // [rsp+78h] [rbp-180h] BYREF
  unsigned int v73; // [rsp+80h] [rbp-178h]
  int v74; // [rsp+84h] [rbp-174h]
  _QWORD *v75; // [rsp+88h] [rbp-170h] BYREF
  void *v76[2]; // [rsp+90h] [rbp-168h] BYREF
  char v77; // [rsp+A0h] [rbp-158h]
  __int16 v78; // [rsp+A4h] [rbp-154h] BYREF
  int v79; // [rsp+A8h] [rbp-150h]
  _QWORD *v80; // [rsp+B0h] [rbp-148h]
  _QWORD *v81; // [rsp+B8h] [rbp-140h]
  __int64 v82; // [rsp+C0h] [rbp-138h] BYREF
  void *Src; // [rsp+C8h] [rbp-130h]
  __int64 v84; // [rsp+D0h] [rbp-128h] BYREF
  PVOID v85; // [rsp+D8h] [rbp-120h]
  __int64 v86; // [rsp+E0h] [rbp-118h] BYREF
  PVOID PoolWithTag; // [rsp+E8h] [rbp-110h]
  PVOID v88; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v89; // [rsp+F8h] [rbp-100h] BYREF
  PVOID v90; // [rsp+100h] [rbp-F8h]
  CLFS_LSN plsn; // [rsp+108h] [rbp-F0h] BYREF
  PVOID Bcb[2]; // [rsp+110h] [rbp-E8h] BYREF
  __int128 v93; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v94; // [rsp+130h] [rbp-C8h]
  __int64 v95[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v96; // [rsp+1A0h] [rbp-58h]
  __int128 v97; // [rsp+1B0h] [rbp-48h]
  char v98; // [rsp+200h] [rbp+8h]
  unsigned __int16 v101; // [rsp+220h] [rbp+28h]
  unsigned __int16 v102; // [rsp+228h] [rbp+30h]

  v9 = *(_QWORD **)(a6 + 72);
  v80 = v9;
  v10 = *(_QWORD *)(a5 + 176);
  v75 = 0LL;
  v89 = 0LL;
  *(_OWORD *)v76 = 0LL;
  v11 = 0;
  v74 = 0;
  v82 = 0LL;
  v84 = 0LL;
  v12 = memset(v95, 0, 0x58uLL);
  v14 = 0LL;
  v71 = 0;
  v70 = 0;
  LOBYTE(v12) = 0;
  v79 = (int)v12;
  P = 0LL;
  v88 = 0LL;
  v78 = 0;
  *(_QWORD *)&v93 = 0LL;
  Bcb[0] = 0LL;
  v98 = 0;
  v77 = 0;
  v86 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v94 = *(_QWORD *)(a1 + 384);
  Src = 0LL;
  v85 = 0LL;
  v90 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 996825;
      goto LABEL_189;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 996834;
LABEL_189:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = *(_QWORD *)(a1 + 104);
  v17 = **(_WORD **)(v16 + 24);
  LOWORD(v76[0]) = v17;
  WORD1(v76[0]) = v17;
  v76[1] = (void *)(*(_QWORD *)(v16 + 24) + 4LL);
  if ( !v17
    || (v17 & 1) == 0
    && (IsFatNameValid = NtfsIsFatNameValid(a4, (const UNICODE_STRING *)v76), v14 = 0LL, IsFatNameValid) )
  {
    v19 = *(_DWORD *)(a4 + 780);
    v20 = *(_QWORD *)(a4 + 784);
    if ( LOWORD(v76[0]) >> 1 )
    {
      v21 = 0LL;
      v14 = LOWORD(v76[0]) >> 1;
      do
      {
        v13 = v76[1];
        v22 = *(unsigned __int16 *)((char *)v76[1] + v21);
        if ( (unsigned int)v22 < v19 )
        {
          v16 = *(unsigned __int16 *)(v20 + 2 * v22);
          *(_WORD *)((char *)v76[1] + v21) = v16;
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
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v61 = *(_QWORD *)(a4 + 248);
        v62 = *(_WORD *)(v61 + 6);
        if ( v62 > 0x40u || (v62 & 1) != 0 )
          v62 = v14;
        v66 = v62 >> 1;
        McTemplateU0ppwwpipw_EtwWriteTransfer(
          v66,
          *(_QWORD *)(v80[6] + 8LL),
          KeGetCurrentThread(),
          a4,
          *(unsigned __int16 *)(a4 + 7936) >> 1,
          *(_QWORD *)(a4 + 7944),
          v66,
          v61 + 32,
          v80[6],
          *(_QWORD *)(v80[6] + 8LL),
          v80,
          *(unsigned __int8 *)(v9[24] + 64LL) >> 1,
          v9[24] + 66LL);
      }
      v11 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF361Au);
      return v11;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)a3, 0, 0);
    v24 = *(_QWORD *)(v10 + 288);
    if ( v24 && *(_DWORD *)(v24 + 248) != (_DWORD)v14 )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, v14, v14, (__int64 *)v14);
      NtfsCheckpointCurrentTransaction(a1);
      LODWORD(v14) = 0;
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
    {
      v11 = NtfsProcessTreeForRename((_DWORD *)a1, a3, a5, (__int64)v13, &plsn);
      v73 = v11;
      LOBYTE(v14) = 0;
      if ( v11 )
      {
LABEL_162:
        if ( v71 != (_BYTE)v14 )
          NtfsCleanupAttributeContext(v16, v95);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v88 )
          ExFreePoolWithTag(v88, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v85 )
          ExFreePoolWithTag(v85, 0);
        if ( v90 )
          ExFreePoolWithTag(v90, 0);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( Bcb[0] )
          CcUnpinData(Bcb[0]);
        return v11;
      }
      v25 = ClfsLsnNull(&plsn);
      LODWORD(v14) = 0;
      if ( !v25 )
      {
        v26 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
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
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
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
        *(_QWORD *)&v94 = *(unsigned __int8 *)(v33 + 64);
        *((_QWORD *)&v94 + 1) = v33 + 66;
        v96 = v94;
        *(_QWORD *)&v93 = v32;
        *((_QWORD *)&v93 + 1) = v30 + 32;
        v97 = v93;
        LODWORD(v65) = v102 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7936) >> 1;
        McTemplateU0ppwwpipwi_EtwWriteTransfer(
          *(_QWORD *)(v29 + 8),
          (unsigned int)v65,
          KeGetCurrentThread(),
          a4,
          CompletionRoutine,
          *(_QWORD *)(a4 + 7944),
          v65,
          v30 + 32,
          v80[6],
          *(_QWORD *)(v80[6] + 8LL),
          v80,
          v34 >> 1,
          v33 + 66,
          *(_QWORD *)(v29 + 8));
        LOBYTE(v14) = 0;
      }
      v11 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_40;
      v35 = 997015;
      goto LABEL_39;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9[3], 0);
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
      v37 = LOWORD(v76[0]) + *(unsigned __int16 *)(v28 + 640);
      v74 = v37;
      v38 = v37;
      v16 = a4;
      if ( v28 != *(_QWORD *)(a4 + 32) )
      {
        v38 = v37 + 2;
        v74 = v37 + 2;
      }
      if ( v38 > 0xFFFE )
      {
        v11 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v35 = 997059;
LABEL_39:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v35);
        LOBYTE(v14) = 0;
LABEL_40:
        v73 = v11;
        goto LABEL_162;
      }
      NtfsCheckIndexForAddOrDelete(
        a1,
        (__int64)a3,
        *(_QWORD **)(v28 + 176),
        (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2,
        a6);
    }
    LODWORD(v80) = *(_DWORD *)(a4 + 2420);
    LOBYTE(v16) = *(_BYTE *)(v9[24] + 65LL);
    v39 = v16 & 3;
    if ( (v16 & 3) != 0 )
    {
      if ( v39 == 3 )
      {
        v43 = (unsigned __int8)v79;
        if ( !v17 )
          v43 = 1;
        v79 = v43;
      }
      else
      {
        v70 = 1;
      }
      if ( (v16 & 1) != 0 )
        v81 = v9;
      else
        v81 = NtfsLookupLcbByFlags(v10, 1);
      if ( v39 == 2 )
        v75 = v9;
      else
        v75 = NtfsLookupLcbByFlags(v10, 2);
      v9 = v81;
    }
    else
    {
      LOBYTE(v14) = 0;
      if ( !v17 )
      {
        v11 = 0;
        v73 = 0;
        goto LABEL_161;
      }
      *(_DWORD *)v68 = 0;
      if ( !NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)v95) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 997122, v40, (int *)(v10 + 8), v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3702LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3702u);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 997122LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v95[0] + 20) + v95[0] + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF371Fu);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 997151LL);
        }
        if ( v95[5] )
        {
          LODWORD(Size) = 0;
          v41 = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v95);
        }
        else
        {
          *(_DWORD *)v69 = 0;
          v41 = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, *(size_t *)v69, (__int64)v95);
        }
      }
      while ( v41 );
      v81 = v9;
      NtfsCleanupAttributeContext(v42, v95);
      v71 = 0;
    }
    if ( v17 )
    {
      v44 = NtfsLookupEntry(a1, v28, 1, (unsigned __int16 *)v76, &P, &v78, 0LL, &v93, Bcb, 0LL);
      LOBYTE(v14) = 0;
      if ( v44 )
      {
        v16 = *(unsigned int *)(*(_QWORD *)(a5 + 176) + 8LL);
        if ( *(_DWORD *)v93 != (_DWORD)v16 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF378Cu);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 997260LL);
        }
        goto LABEL_162;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v9 )
    {
      v45 = v9[24];
      v98 = *(_BYTE *)(v45 + 65);
      v46 = (unsigned __int16)(2 * *(unsigned __int8 *)(v45 + 64));
      WORD1(v86) = v46;
      LOWORD(v86) = v46;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v81[24] + 66LL), v46);
      v9 = v81;
    }
    else
    {
      v47 = 1;
      v70 = 1;
      if ( v17 && !(_QWORD)v94 && !*(_QWORD *)(v28 + 512) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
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
              NtfsFindNameViaFlags(a1, v10, 0LL, 2, &v88, 0LL);
              if ( v88 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64 *)v88);
                if ( *(_QWORD *)(a1 + 248) )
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
          v48 = (__int64)v75;
          if ( v75 )
          {
            v49 = (const void **)v76;
LABEL_101:
            NtfsRenameLcb(a1, v48, v49, 2u, 1);
            goto LABEL_102;
          }
          goto LABEL_102;
        }
LABEL_99:
        v48 = (__int64)v75;
        if ( v75 )
        {
          v49 = (const void **)&v86;
          goto LABEL_101;
        }
LABEL_102:
        if ( v17 && !TxfCheckNamePair(a1, v28, (__int64)&v86, (__int64)v76, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF382Eu);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, v10, 997422LL);
        }
        if ( !*(_QWORD *)(a1 + 384) && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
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
        }
        else
        {
          v52 = 2;
          if ( !v70 )
            v52 = 3;
          NtfsFindNameViaFlags(a1, v10, 0LL, v52, &P, 0LL);
          NtfsUpdateFileNameFlags(a1, v10, v28, 0, 0LL, 1);
        }
        if ( v70 )
        {
          NtfsRemoveLinkViaFlags(a1, v10, v28, 2, 0LL, (__int64)&v82);
          LOBYTE(v14) = 0;
          if ( (_DWORD)v80 )
          {
            v53 = (unsigned __int16)v82 + *(unsigned __int16 *)(v28 + 640);
            v101 = v82 + *(_WORD *)(v28 + 640);
            v54 = v53;
            v16 = a4;
            if ( v28 != *(_QWORD *)(a4 + 32) )
            {
              v54 = v53 + 2;
              LOWORD(v53) = v53 + 2;
              v101 = v54;
            }
            if ( v54 > 0xFFFE )
            {
              v11 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_40;
              v35 = 997520;
              goto LABEL_39;
            }
            LOWORD(v84) = v53;
            WORD1(v84) = v53;
            v85 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v53, 0x4646744Eu);
            memmove(v85, *(const void **)(v28 + 648), *(unsigned __int16 *)(v28 + 640));
            v55 = (char *)v85;
            *((_WORD *)v85 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 640) >> 1)) = 92;
            memmove(&v55[v101 - (unsigned __int64)(unsigned __int16)v82], Src, (unsigned __int16)v82);
          }
        }
        if ( v17 )
        {
          v56 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v10 + 128);
          *(_OWORD *)(v56 + 24) = *(_OWORD *)(v10 + 144);
          *(_OWORD *)(v56 + 40) = *(_OWORD *)(v10 + 160);
          *((_QWORD *)v56 + 7) = *(_QWORD *)(v10 + 176);
          memset(v95, 0, 0x58uLL);
          v71 = 1;
          LODWORD(PostIrpRoutine) = 2 * *((unsigned __int8 *)P + 64) + 66;
          NtfsCreateAttributeWithValue(
            a1,
            v10,
            0x30u,
            0LL,
            P,
            (size_t)PostIrpRoutine,
            0,
            *(_QWORD *)(v28 + 176) + 8LL,
            1,
            (PVOID *)v95);
          NtfsAddIndexEntry(a1, v28, (int)P, 2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66, v10 + 8, 0LL, 0LL);
        }
        if ( (_QWORD)v94 )
        {
          v57 = *(_DWORD *)(a6 + 4);
          v58 = (v57 & 1) != 0 && ((v57 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v28 + 176) + 16LL) & 0x400) == 0);
          TxfSetShortNameInfo(
            a1,
            v28,
            (unsigned int)&v86,
            (unsigned __int64)v76 & -(__int64)(v17 != 0),
            (unsigned __int64)&v82 & -(__int64)(Src != 0LL),
            v98,
            v58,
            v10);
        }
        if ( (_DWORD)v80 && v17 )
        {
          LOWORD(v89) = v74;
          WORD1(v89) = v74;
          v90 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v74, 0x4646744Eu);
          memmove(v90, *(const void **)(v28 + 648), *(unsigned __int16 *)(v28 + 640));
          v59 = (char *)v90;
          *((_WORD *)v90 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 640) >> 1)) = 92;
          memmove(&v59[(unsigned __int16)v74 - (unsigned __int64)LOWORD(v76[0])], v76[1], LOWORD(v76[0]));
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64 *)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v10 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 12) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v28 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
        if ( v17 )
        {
          if ( v9 )
            *(_BYTE *)(v9[24] + 65LL) = 1;
          if ( v75 )
            NtfsRenameLcb(a1, (__int64)v75, (const void **)v76, 2u, 0);
        }
        else
        {
          if ( v9 )
            *(_BYTE *)(v9[24] + 65LL) = 0;
          if ( v75 )
          {
            NtfsRenameLcb(a1, (__int64)v75, (const void **)&v86, 0, 0);
            if ( v75 )
            {
              if ( v9 )
              {
                NtfsCombineLcbs(a1, v9, v75, 0LL);
                NtfsFullDeleteLcb(0LL, v75[3], (PVOID *)&v75);
              }
            }
          }
        }
        *(_DWORD *)(v10 + 4) &= ~0x20u;
        if ( (_DWORD)v80 )
        {
          if ( v17 )
          {
            v60 = v70;
            if ( v70 )
              NtfsReportDirNotify(
                a1,
                v28,
                a4,
                (unsigned __int16 *)&v84,
                (unsigned __int16)v84 - (unsigned __int16)v82,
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
              (unsigned __int16)v89 - LOWORD(v76[0]),
              0LL,
              ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v28 + 176),
              v10);
            goto LABEL_154;
          }
          if ( !(_BYTE)v79 )
            NtfsReportDirNotify(
              a1,
              v28,
              a4,
              (unsigned __int16 *)&v84,
              (unsigned __int16)v84 - (unsigned __int16)v82,
              0LL,
              ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v28 + 176),
              v10);
        }
        v60 = v70;
LABEL_154:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v28 + 176), -1610612720);
        NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
        LOBYTE(v14) = 0;
        if ( v17 )
          goto LABEL_162;
        if ( v60 )
        {
          *((_QWORD *)a3 + 7) = 2LL;
          goto LABEL_162;
        }
LABEL_161:
        *((_QWORD *)a3 + 7) = 1LL;
        goto LABEL_162;
      }
      v98 = 1;
      NtfsFindNameViaFlags(a1, v10, 0LL, 1, 0LL, (unsigned __int16 *)&v86);
    }
    v47 = v70;
    goto LABEL_89;
  }
  if ( NtfsStatusDebugFlags )
  {
    v15 = 996861;
    goto LABEL_189;
  }
  return 3221225485LL;
}
