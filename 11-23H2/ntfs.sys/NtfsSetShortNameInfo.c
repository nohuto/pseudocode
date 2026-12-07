/*
 * XREFs of NtfsSetShortNameInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     McTemplateU0ppwwpipw_EtwWriteTransfer
 *     McTemplateU0ppwwpipwi_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCombineLcbs
 *     NtfsCreateAttributeWithValue
 *     NtfsFindNameViaFlags
 *     NtfsFullDeleteLcb
 *     NtfsIsFatNameValid
 *     NtfsLookupEntry
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsPostRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsProcessTreeForRename
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLinkViaFlags
 *     NtfsRenameLcb
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateNormalizedName
 *     TxfCheckNamePair
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSetShortNameInfo
 *     TxfUpdateTxfDataAttributeMembers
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
  ULONGLONG v27; // rax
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
  int v42; // eax
  char v43; // al
  __int64 v44; // rax
  unsigned int v45; // ebx
  char v46; // cl
  _QWORD *v47; // rax
  const void **v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rax
  char v51; // r9
  char v52; // bl
  unsigned int v53; // edx
  __int64 v54; // rbx
  char *v55; // rax
  char *v56; // rbx
  int v57; // eax
  char v58; // dl
  __int64 v59; // rbx
  char *v60; // rax
  _QWORD *v61; // rbx
  char v62; // bl
  __int64 v63; // rdx
  unsigned __int16 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1C8h]
  __int64 v68; // [rsp+30h] [rbp-1B8h]
  size_t v69; // [rsp+38h] [rbp-1B0h]
  char v70; // [rsp+70h] [rbp-178h]
  char v71; // [rsp+71h] [rbp-177h]
  int v72; // [rsp+74h] [rbp-174h] BYREF
  unsigned int v73; // [rsp+78h] [rbp-170h]
  _QWORD *v74; // [rsp+80h] [rbp-168h]
  PVOID P; // [rsp+88h] [rbp-160h] BYREF
  char v76; // [rsp+90h] [rbp-158h]
  unsigned int v77; // [rsp+94h] [rbp-154h]
  int v78; // [rsp+98h] [rbp-150h]
  int v79; // [rsp+9Ch] [rbp-14Ch]
  _QWORD *v80; // [rsp+A0h] [rbp-148h] BYREF
  void *v81[2]; // [rsp+A8h] [rbp-140h] BYREF
  const void *v82; // [rsp+B8h] [rbp-130h] BYREF
  PVOID PoolWithTag; // [rsp+C0h] [rbp-128h]
  __int64 v84; // [rsp+C8h] [rbp-120h] BYREF
  void *Src; // [rsp+D0h] [rbp-118h]
  __int64 v86; // [rsp+D8h] [rbp-110h] BYREF
  PVOID v87; // [rsp+E0h] [rbp-108h]
  __int64 v88; // [rsp+E8h] [rbp-100h] BYREF
  PVOID v89; // [rsp+F0h] [rbp-F8h]
  PVOID v90; // [rsp+F8h] [rbp-F0h] BYREF
  __int128 v91; // [rsp+100h] [rbp-E8h] BYREF
  __int128 v92; // [rsp+110h] [rbp-D8h]
  CLFS_LSN plsn; // [rsp+120h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-C0h] BYREF
  unsigned int *v95[12]; // [rsp+130h] [rbp-B8h] BYREF
  __int128 v96; // [rsp+190h] [rbp-58h]
  __int128 v97; // [rsp+1A0h] [rbp-48h]
  char v98; // [rsp+1F0h] [rbp+8h]
  unsigned __int16 v101; // [rsp+210h] [rbp+28h]

  v9 = *(_QWORD **)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 176);
  v80 = 0LL;
  v88 = 0LL;
  *(_OWORD *)v81 = 0LL;
  v11 = 0;
  v77 = 0;
  v84 = 0LL;
  v86 = 0LL;
  v12 = memset(v95, 0, 0x58uLL);
  v14 = 0LL;
  v71 = 0;
  v70 = 0;
  LOBYTE(v12) = 0;
  v79 = (int)v12;
  P = 0LL;
  v90 = 0LL;
  LOWORD(v72) = 0;
  *(_QWORD *)&v91 = 0LL;
  Bcb = 0LL;
  v98 = 0;
  v76 = 0;
  v82 = 0LL;
  plsn.Internal = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v92 = *(_QWORD *)(a1 + 392);
  Src = 0LL;
  v87 = 0LL;
  v89 = 0LL;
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
  LOWORD(v81[0]) = v17;
  WORD1(v81[0]) = v17;
  v81[1] = (void *)(*(_QWORD *)(v16 + 24) + 4LL);
  if ( !v17
    || (v17 & 1) == 0
    && (IsFatNameValid = NtfsIsFatNameValid(a4, (const UNICODE_STRING *)v81), v14 = 0LL, IsFatNameValid) )
  {
    v19 = *(_DWORD *)(a4 + 780);
    v20 = *(_QWORD *)(a4 + 784);
    if ( LOWORD(v81[0]) >> 1 )
    {
      v21 = 0LL;
      v14 = LOWORD(v81[0]) >> 1;
      do
      {
        v13 = v81[1];
        v22 = *(unsigned __int16 *)((char *)v81[1] + v21);
        if ( (unsigned int)v22 < v19 )
        {
          v16 = *(unsigned __int16 *)(v20 + 2 * v22);
          *(_WORD *)((char *)v81[1] + v21) = v16;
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
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v63 = *(_QWORD *)(a4 + 248);
        v64 = *(_WORD *)(v63 + 6);
        if ( v64 > 0x40u || (v64 & 1) != 0 )
        {
          v64 = v14;
        }
        v65 = v9[24];
        v89 = (PVOID)(v65 + 66);
        PoolWithTag = (PVOID)(v63 + 32);
        v66 = *(unsigned __int8 *)(v65 + 64) >> 1;
        McTemplateU0ppwwpipw_EtwWriteTransfer(
          v66,
          *(_QWORD *)(v9[6] + 8LL),
          KeGetCurrentThread(),
          a4,
          *(unsigned __int16 *)(a4 + 7952) >> 1,
          *(_QWORD *)(a4 + 7960),
          v64 >> 1,
          v63 + 32,
          v9[6],
          *(_QWORD *)(v9[6] + 8LL),
          v9,
          v66,
          v89);
      }
      v11 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF360Cu);
      }
      return v11;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      return NtfsPostRequest((char *)a1, a3, 0, 0);
    }
    v24 = *(_QWORD *)(v10 + 296);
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
LABEL_161:
        if ( v71 != (_BYTE)v14 )
        {
          NtfsCleanupAttributeContext(v16, v95);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v90 )
        {
          ExFreePoolWithTag(v90, 0);
        }
        if ( Src )
        {
          ExFreePoolWithTag(Src, 0);
        }
        if ( v87 )
        {
          ExFreePoolWithTag(v87, 0);
        }
        if ( v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
        }
        return v11;
      }
      v25 = ClfsLsnNull(&plsn);
      LODWORD(v14) = 0;
      if ( !v25 )
      {
        v26 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, v11 + 5, 0, 1);
        LODWORD(v26[2].Internal) |= 0x8000u;
        v26[5].Internal = plsn.Internal;
        v27 = *(_QWORD *)(v10 + 320);
        v26[4].Internal = v27;
        _InterlockedAdd((volatile signed __int32 *)(v27 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v26[4].Internal + 48), 1u);
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
    }
    v28 = v9[3];
    v29 = *(_QWORD *)(v28 + 176);
    if ( *(_DWORD *)(v29 + 176) < (int)v14 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v30 = *(_QWORD *)(a4 + 248);
        v31 = *(unsigned __int16 *)(v30 + 6);
        if ( v31 > 0x40 || (v31 & 1) != 0 )
        {
          v32 = 0;
          v101 = 0;
        }
        else
        {
          v32 = *(_WORD *)(v30 + 6);
          v101 = v32;
        }
        v33 = v9[24];
        v34 = *(unsigned __int8 *)(v33 + 64);
        *(_QWORD *)&v92 = *(unsigned __int8 *)(v33 + 64);
        *((_QWORD *)&v92 + 1) = v33 + 66;
        v96 = v92;
        *(_QWORD *)&v91 = v32;
        *((_QWORD *)&v91 + 1) = v30 + 32;
        v97 = v91;
        LODWORD(v68) = v101 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7952) >> 1;
        McTemplateU0ppwwpipwi_EtwWriteTransfer(
          v34 >> 1,
          (unsigned int)v68,
          KeGetCurrentThread(),
          a4,
          CompletionRoutine,
          *(_QWORD *)(a4 + 7960),
          v68,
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
      {
        goto LABEL_40;
      }
      v35 = 997001;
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
    {
      NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v28, a5, 0LL, 0);
    }
    LOBYTE(v14) = 0;
    if ( v17 )
    {
      v37 = LOWORD(v81[0]) + *(unsigned __int16 *)(v28 + 640);
      v77 = v37;
      v16 = v37;
      if ( v28 != *(_QWORD *)(a4 + 32) )
      {
        v16 = v37 + 2;
        v77 = v37 + 2;
      }
      if ( (unsigned int)v16 > 0xFFFE )
      {
        v11 = -1073741562;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v35 = 997045;
LABEL_39:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v35);
        LOBYTE(v14) = 0;
LABEL_40:
        v73 = v11;
        goto LABEL_161;
      }
      NtfsCheckIndexForAddOrDelete(
        a1,
        (__int64)a3,
        *(_QWORD *)(v28 + 176),
        (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2,
        a6);
    }
    v78 = *(_DWORD *)(a4 + 2436);
    LOBYTE(v16) = *(_BYTE *)(v9[24] + 65LL);
    v38 = v16 & 3;
    if ( (v16 & 3) != 0 )
    {
      if ( v38 == 3 )
      {
        v42 = (unsigned __int8)v79;
        if ( !v17 )
        {
          v42 = 1;
        }
        v79 = v42;
      }
      else
      {
        v70 = 1;
      }
      if ( (v16 & 1) != 0 )
      {
        v74 = v9;
      }
      else
      {
        v74 = NtfsLookupLcbByFlags(v10, 1);
      }
      if ( v38 == 2 )
      {
        v80 = v9;
      }
      else
      {
        v80 = NtfsLookupLcbByFlags(v10, 2);
      }
      v9 = v74;
    }
    else
    {
      LOBYTE(v14) = 0;
      if ( !v17 )
      {
        v11 = 0;
        v73 = 0;
        goto LABEL_160;
      }
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v10,
              (int *)(v10 + 8),
              48LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v95) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x7F000F36F6LL, v39, (_DWORD *)(v10 + 8), v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F36F6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF36F6u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v10 + 8), v10, 997110LL);
      }
      do
      {
        if ( (*((_BYTE *)v95[0] + *((unsigned __int16 *)v95[0] + 10) + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF3713u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, 0LL, 997139LL);
        }
        if ( v95[5] )
        {
          LODWORD(v69) = 0;
          v40 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v69, v95);
        }
        else
        {
          v40 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v10, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v95);
        }
      }
      while ( v40 );
      v74 = v9;
      NtfsCleanupAttributeContext(v41, v95);
      v71 = 0;
    }
    if ( v17 )
    {
      v43 = NtfsLookupEntry(
              (_LIST_ENTRY *)a1,
              v28,
              1u,
              (unsigned __int16 *)v81,
              (__int64 *)&P,
              &v72,
              0LL,
              &v91,
              &Bcb,
              0LL);
      LOBYTE(v14) = 0;
      if ( v43 )
      {
        v16 = *(unsigned int *)(*(_QWORD *)(a5 + 176) + 8LL);
        if ( *(_DWORD *)v91 != (_DWORD)v16 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF3780u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, 0LL, 997248LL);
        }
        goto LABEL_161;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v9 )
    {
      v44 = v9[24];
      v98 = *(_BYTE *)(v44 + 65);
      v45 = (unsigned __int16)(2 * *(unsigned __int8 *)(v44 + 64));
      WORD1(v82) = v45;
      LOWORD(v82) = v45;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v45, 'FFtN');
      memmove(PoolWithTag, (const void *)(v74[24] + 66LL), v45);
      v9 = v74;
    }
    else
    {
      v46 = 1;
      v70 = 1;
      if ( v17 && !(_QWORD)v92 && !*(_QWORD *)(v28 + 512) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
      {
LABEL_89:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( !v17 )
          {
            goto LABEL_99;
          }
          if ( v46 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, 2, &v90, 0LL);
              if ( v90 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64 *)v90);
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
          v47 = v80;
          if ( v80 )
          {
            v48 = (const void **)v81;
LABEL_101:
            NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v47, v48, 2, 1);
            goto LABEL_102;
          }
          goto LABEL_102;
        }
LABEL_99:
        v47 = v80;
        if ( v80 )
        {
          v48 = &v82;
          goto LABEL_101;
        }
LABEL_102:
        if ( v17 && (int)TxfCheckNamePair(a1, v28, (__int64)&v82, (__int64)v81, 1) < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF3822u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, v10, 997410LL);
        }
        if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              (_LIST_ENTRY *)a1,
              v10,
              0LL,
              v36,
              (int)CompletionRoutine,
              1,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v49 = *(_QWORD *)(v28 + 176);
          if ( (*(_DWORD *)(v49 + 4) & 0x200000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              (_LIST_ENTRY *)a1,
              v49,
              0LL,
              v36,
              (int)CompletionRoutine,
              2,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        if ( v17 )
        {
          if ( v9 )
          {
            v50 = v9[24];
            if ( *(_BYTE *)(v50 + 65) != 1 )
            {
              NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v10, v28, 1, v50, 0);
            }
          }
          v52 = v70;
        }
        else
        {
          v52 = v70;
          v51 = 2;
          if ( !v70 )
          {
            v51 = 3;
          }
          NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, v51, &P, 0LL);
          NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v10, v28, 0, 0LL, 1);
        }
        if ( v52 )
        {
          NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, v10, v28, 2, 0LL, (__int64)&v84);
          LOBYTE(v14) = 0;
          if ( v78 )
          {
            v72 = 0;
            v16 = *(unsigned __int16 *)(v28 + 640) + (unsigned int)(unsigned __int16)v84;
            v72 = v16;
            v53 = v16;
            if ( v28 != *(_QWORD *)(a4 + 32) )
            {
              v53 = v16 + 2;
              v16 = (unsigned int)(v16 + 2);
              v72 = v53;
            }
            if ( v53 > 0xFFFE )
            {
              v11 = -1073741562;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v35 = 997508;
              goto LABEL_39;
            }
            LOWORD(v86) = v16;
            WORD1(v86) = v16;
            v54 = (unsigned __int16)v16;
            v87 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v16, 'FFtN');
            memmove(v87, *(const void **)(v28 + 648), *(unsigned __int16 *)(v28 + 640));
            v55 = (char *)v87;
            *((_WORD *)v87 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 640) >> 1)) = 92;
            memmove(&v55[v54 - (unsigned __int16)v84], Src, (unsigned __int16)v84);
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
          NtfsCreateAttributeWithValue(
            a1,
            v10,
            0x30u,
            0LL,
            v56,
            2 * (unsigned __int8)v56[64] + 66,
            0,
            *(_QWORD *)(v28 + 176) + 8LL,
            1,
            v95);
          NtfsAddIndexEntry(a1, v28, (__int64)v56, 2 * (unsigned __int8)v56[64] + 66, (_QWORD *)(v10 + 8), 0LL, 0LL);
        }
        if ( (_QWORD)v92 )
        {
          v57 = *(_DWORD *)(a6 + 4);
          v58 = (v57 & 1) != 0 && ((v57 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v28 + 176) + 16LL) & 0x400) == 0);
          TxfSetShortNameInfo(
            a1,
            (_QWORD *)v28,
            (unsigned __int16 *)&v82,
            (unsigned __int16 *)((unsigned __int64)v81 & -(__int64)(v17 != 0)),
            (unsigned __int16 *)((unsigned __int64)&v84 & -(__int64)(Src != 0LL)),
            v98,
            v58,
            v10);
        }
        if ( v78 && v17 )
        {
          LOWORD(v88) = v77;
          WORD1(v88) = v77;
          v59 = (unsigned __int16)v77;
          v89 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v77, 'FFtN');
          memmove(v89, *(const void **)(v28 + 648), *(unsigned __int16 *)(v28 + 640));
          v60 = (char *)v89;
          *((_WORD *)v89 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 640) >> 1)) = 92;
          memmove(&v60[v59 - LOWORD(v81[0])], v81[1], LOWORD(v81[0]));
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64 *)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v10 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 12) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v28 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
        if ( v17 )
        {
          if ( v74 )
          {
            *(_BYTE *)(v74[24] + 65LL) = 1;
          }
          if ( v80 )
          {
            NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v80, (const void **)v81, 2, 0);
          }
        }
        else
        {
          if ( v74 )
          {
            *(_BYTE *)(v74[24] + 65LL) = 0;
          }
          v61 = v80;
          if ( v80 )
          {
            NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v80, &v82, 0, 0);
            if ( v74 )
            {
              NtfsCombineLcbs(a1, (__int64)v74, (__int64)v61, 0);
              NtfsFullDeleteLcb(0LL, v61[3], (__int64 *)&v80);
            }
          }
        }
        *(_DWORD *)(v10 + 4) &= ~0x20u;
        if ( v78 )
        {
          if ( v17 )
          {
            v62 = v70;
            if ( v70 )
            {
              NtfsReportDirNotify(
                a1,
                v28,
                a4,
                (unsigned __int16 *)&v86,
                (unsigned __int16)v86 - (unsigned __int16)v84,
                0LL,
                ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v28 + 176),
                v10);
            }
            NtfsReportDirNotify(
              a1,
              v28,
              a4,
              (unsigned __int16 *)&v88,
              (unsigned __int16)v88 - LOWORD(v81[0]),
              0LL,
              ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v28 + 176),
              v10);
            goto LABEL_153;
          }
          if ( !(_BYTE)v79 )
          {
            NtfsReportDirNotify(
              a1,
              v28,
              a4,
              (unsigned __int16 *)&v86,
              (unsigned __int16)v86 - (unsigned __int16)v84,
              0LL,
              ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v28 + 176),
              v10);
          }
        }
        v62 = v70;
LABEL_153:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v28 + 176), -1610612720);
        NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
        LOBYTE(v14) = 0;
        if ( v17 )
        {
          goto LABEL_161;
        }
        if ( v62 )
        {
          a3->IoStatus.Information = 2LL;
          goto LABEL_161;
        }
LABEL_160:
        a3->IoStatus.Information = 1LL;
        goto LABEL_161;
      }
      v98 = 1;
      NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, 1, 0LL, (unsigned __int16 *)&v82);
    }
    v46 = v70;
    goto LABEL_89;
  }
  if ( NtfsStatusDebugFlags )
  {
    v15 = 996847;
    goto LABEL_188;
  }
  return 3221225485LL;
}
