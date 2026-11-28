/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C028C1F8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C026A0E0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C026FC28 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C0276C70 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  BOOLEAN v9; // r12
  CLFS_LSN *v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  NTSTATUS v13; // ebx
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // r15
  unsigned int i; // eax
  __int64 v19; // rcx
  BOOLEAN v20; // r12
  char v21; // bl
  const CLFS_LSN *v22; // r13
  _QWORD *v23; // rbx
  unsigned __int64 *v24; // r14
  __int64 v25; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v27; // ecx
  int v28; // ecx
  ULONG v29; // r8d
  _DWORD *v30; // rbx
  __int64 v31; // r15
  __int64 v32; // rcx
  unsigned int j; // ecx
  NTSTATUS v34; // eax
  __int64 v35; // r13
  __int64 v36; // rbx
  unsigned int k; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned int m; // ecx
  NTSTATUS v41; // ebx
  __int64 v42; // r13
  __int64 v43; // rbx
  unsigned int n; // eax
  __int64 v45; // rcx
  __int64 *v46; // r13
  int *v47; // r9
  int v48; // edx
  signed __int64 *v49; // r10
  __int64 v50; // r8
  __int64 v51; // rcx
  bool v52; // zf
  signed __int64 v53; // r9
  int v54; // ecx
  __int64 *v55; // rdx
  signed __int64 v56; // r9
  bool v57; // zf
  signed __int64 v58; // r8
  __int64 *v59; // rbx
  struct _CC_FILE_SIZES *v60; // r15
  int v61; // edx
  __int64 *v62; // r10
  __int64 v63; // rcx
  signed __int64 v64; // r9
  signed __int64 v65; // r8
  char v66; // r12
  CLFS_LSN *v67; // rbx
  __int64 *v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rdx
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rdx
  unsigned __int16 v77; // r8
  int v78; // eax
  unsigned int v79; // eax
  __int64 v80; // rcx
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-138h]
  char v87; // [rsp+72h] [rbp-E6h] BYREF
  BOOLEAN v88; // [rsp+73h] [rbp-E5h]
  BOOLEAN v89; // [rsp+74h] [rbp-E4h]
  BOOLEAN v90; // [rsp+75h] [rbp-E3h]
  __int64 v91; // [rsp+78h] [rbp-E0h]
  NTSTATUS Status; // [rsp+80h] [rbp-D8h]
  __int64 v93; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v94; // [rsp+90h] [rbp-C8h]
  unsigned int v95; // [rsp+98h] [rbp-C0h]
  unsigned int v96; // [rsp+9Ch] [rbp-BCh]
  unsigned int v97; // [rsp+A0h] [rbp-B8h]
  unsigned int v98; // [rsp+A4h] [rbp-B4h]
  unsigned int v99; // [rsp+A8h] [rbp-B0h]
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-A8h]
  PVOID P; // [rsp+B8h] [rbp-A0h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-98h] BYREF
  int *v103; // [rsp+C8h] [rbp-90h]
  __int64 FileInformation; // [rsp+D0h] [rbp-88h] BYREF
  __int64 *v105; // [rsp+D8h] [rbp-80h]
  __int64 v106; // [rsp+E0h] [rbp-78h] BYREF
  _FILE_OBJECT **v107; // [rsp+E8h] [rbp-70h]
  __int64 v108; // [rsp+F0h] [rbp-68h]
  CLFS_WRITE_ENTRY v109; // [rsp+F8h] [rbp-60h] BYREF
  char *v110; // [rsp+108h] [rbp-50h]
  int v111; // [rsp+110h] [rbp-48h]
  unsigned __int16 *Src; // [rsp+170h] [rbp+18h]

  Src = (unsigned __int16 *)a3;
  v9 = 0;
  v106 = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v93 = 0LL;
  v87 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v10 = (CLFS_LSN *)(a3 + 104);
    v11 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v12 = a6;
    if ( !v11 )
      v12 = v10;
    plsn1 = v12;
    a3 = (__int64)Src;
  }
  v13 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v87,
          &v106,
          &FileObject);
  Status = v13;
  if ( v13 < 0 || v87 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31186, "Status", v13);
      if ( v13 == -1073741801
        || (v81 = (unsigned int)(v13 + 1073741697), (unsigned int)v81 <= 0x22)
        && (v82 = 0x408000001LL, _bittest64(&v82, v81)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v83 = (unsigned int)(v13 + 1073741667), (unsigned int)v83 <= 0x23)
             && (v84 = 0x800000041LL, _bittest64(&v84, v83))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v85 = 2097219, _bittest(&v85, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3179D3u);
    }
    goto LABEL_253;
  }
  v14 = *((_QWORD *)FileObject + 3);
  v94 = v14;
  v15 = v14;
  v91 = v14;
  v108 = v14;
  v16 = *(_QWORD *)(v14 + 176);
  if ( !*(_QWORD *)(v16 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), 0LL, 0);
    NtfsAddPagingIoToFcb(a1, *(_QWORD *)(v14 + 176), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
    v16 = *(_QWORD *)(v14 + 176);
  }
  v17 = 0LL;
  v88 = 0;
  if ( *(_WORD *)v16 == 1794 )
  {
    v17 = v16;
  }
  else if ( *(_QWORD *)(v16 + 16) )
  {
    v17 = *(_QWORD *)(v16 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2160LL)) )
    {
      if ( v9 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
        v88 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_25;
    }
    if ( v9 )
      break;
LABEL_25:
    v9 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), 1u);
    v88 = v9;
    if ( !v9 )
    {
      v20 = 0;
      goto LABEL_33;
    }
  }
  v20 = 0;
  v95 = 0;
  for ( i = 0; ; ++i )
  {
    v95 = i;
    if ( i >= 2 )
      break;
    v19 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v19 || v19 == v16 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v16;
      break;
    }
  }
LABEL_33:
  v21 = 1;
  if ( (*(_DWORD *)(v14 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317A00u);
    ExRaiseStatus(-1073741202);
  }
  v22 = a2;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v14, 0);
    TxfRebuildTxfStructuresForRecovery(a1, v14, (__int64)a2, &v93);
    v23 = *(_QWORD **)(*(_QWORD *)(v14 + 512) + 56LL);
    v24 = v23 + 10;
    if ( (*(_DWORD *)(v15 + 192) & 8) != 0 )
      *v24 = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    else
      *v24 = -*(_DWORD *)(*(_QWORD *)(v15 + 184) + 356LL) & (unsigned __int64)(a4
                                                                             + *(_DWORD *)(*(_QWORD *)(v15 + 184) + 356LL)
                                                                             - 1);
    v25 = *((_QWORD *)Src + 20);
    if ( v25 )
    {
      TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(v15 + 176), 0LL, v25);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v23[12] = a5;
    v23[11] = a4;
    v23[33] = v24;
    ExReleaseResourceLite(*(PERESOURCE *)(v93 + 136));
    v93 = 0LL;
    goto LABEL_253;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v14, (__int64)a2, 0LL);
  if ( a7 )
  {
    if ( TxfAlreadyWroteClr(a1, a2, 9, 1) )
      goto LABEL_55;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB0uLL, 0x31667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0xB0uLL);
    v27 = *((_DWORD *)Src + 16);
    if ( v27 > 0xB0 )
      v27 = 176;
    memmove(PoolWithTag, Src, v27);
    v109.Buffer = PoolWithTag;
    v109.ByteLength = 176;
    v28 = 2 * (Src[44] + Src[48]);
    v29 = 1;
    if ( (unsigned int)(v28 + 176) > 0xB0 )
    {
      v110 = (char *)(Src + 88);
      v111 = v28;
      v29 = 2;
    }
    v30 = P;
    *(_WORD *)P = 65;
    v30[1] = 9;
    v31 = a5;
    *((_QWORD *)v30 + 16) = a5;
    *((_QWORD *)v30 + 17) = a4;
    v20 = 0;
    *((_QWORD *)v30 + 15) = 0LL;
    *((_QWORD *)v30 + 14) = 0LL;
    TxfTransWriteLogArray(
      (LONGLONG)a2,
      &v109,
      v29,
      ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
      a1,
      0,
      1,
      0,
      0LL);
    v21 = 1;
  }
  else
  {
    if ( !ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(v14 + 176) + 232LL), plsn1) )
      goto LABEL_253;
LABEL_55:
    v31 = a5;
  }
  if ( *(_QWORD *)(v14 + 32) == a4 )
    goto LABEL_110;
  FileInformation = a4;
  v32 = *(_QWORD *)(v14 + 176);
  if ( *(_WORD *)v32 != 1794 )
    v32 = *(_QWORD *)(v32 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
  if ( a1 )
  {
    v96 = 0;
    for ( j = 0; ; ++j )
    {
      v96 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v14 + 176) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
LABEL_65:
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  NtfsPurgeFileRecordCache(a1);
  v34 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
  Status = v34;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v34 )
  {
    if ( v34 != -1073741245 || (v22[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 420) & 0x40) == 0 )
    {
      v41 = Status;
      if ( NtfsStatusDebugFlags
        && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x317B1Fu);
      }
      ExRaiseStatus(v41);
    }
    v35 = *(_QWORD *)(v14 + 176);
    v36 = 0LL;
    v89 = 0;
    if ( *(_WORD *)v35 == 1794 )
    {
      v36 = v35;
    }
    else if ( *(_QWORD *)(v35 + 16) )
    {
      v36 = *(_QWORD *)(v35 + 176);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v36 + 16) & 0x200) == 0
        || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
        || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v36 + 96) + 2160LL)) )
      {
        if ( v20 )
        {
          v20 = 0;
          v97 = 0;
          for ( k = 0; ; ++k )
          {
            v97 = k;
            if ( k >= 2 )
              break;
            v38 = *(_QWORD *)(a1 + 8LL * k + 40);
            if ( !v38 || v38 == v35 )
            {
              *(_QWORD *)(a1 + 8LL * k + 40) = v35;
              break;
            }
          }
LABEL_89:
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), 0LL, 4);
          TxfFloatNonpagedScb(a1, (_QWORD *)v14);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
          v39 = *(_QWORD *)(v14 + 176);
          if ( *(_WORD *)v39 != 1794 )
            v39 = *(_QWORD *)(v39 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
          if ( a1 )
          {
            v98 = 0;
            for ( m = 0; ; ++m )
            {
              v98 = m;
              if ( m >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(v14 + 176) )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
          v22 = a2;
          goto LABEL_65;
        }
      }
      else
      {
        if ( v20 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v36 + 112));
          v89 = 0;
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v36 + 96) + 10496LL), Executive, 0, 0, 0LL);
      }
      v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 112), 1u);
      v89 = v20;
      if ( !v20 )
      {
        v20 = 0;
        goto LABEL_89;
      }
    }
  }
  v21 = 0;
LABEL_110:
  if ( v21 )
    goto LABEL_136;
  v42 = *(_QWORD *)(v14 + 176);
  v43 = 0LL;
  v90 = 0;
  if ( *(_WORD *)v42 == 1794 )
  {
    v43 = v42;
  }
  else if ( *(_QWORD *)(v42 + 16) )
  {
    v43 = *(_QWORD *)(v42 + 176);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v43 + 16) & 0x200) != 0
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v43 + 96) + 2160LL)) )
    {
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
        v90 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v43 + 96) + 10496LL), Executive, 0, 0, 0LL);
LABEL_124:
      v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v43 + 112), 1u);
      v90 = v20;
      if ( !v20 )
        goto LABEL_132;
      continue;
    }
    break;
  }
  if ( !v20 )
    goto LABEL_124;
  v99 = 0;
  for ( n = 0; ; ++n )
  {
    v99 = n;
    if ( n >= 2 )
      break;
    v45 = *(_QWORD *)(a1 + 8LL * n + 40);
    if ( !v45 || v45 == v42 )
    {
      *(_QWORD *)(a1 + 8LL * n + 40) = v42;
      break;
    }
  }
LABEL_132:
  if ( (*(_DWORD *)(v14 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317B34u);
    ExRaiseStatus(-1073741202);
  }
LABEL_136:
  v46 = (__int64 *)(v14 + 40);
  if ( *(_QWORD *)(v14 + 40) <= v31 )
  {
    v66 = 0;
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, 0LL, 0LL);
    v47 = (int *)(v14 + 192);
    v103 = (int *)(v14 + 192);
    v48 = *(_DWORD *)(v14 + 192);
    if ( (v48 & 0x20000) != 0 && *(_QWORD *)(v14 + 32) < v31 )
    {
      v49 = (signed __int64 *)(v14 + 448);
      v50 = *(_QWORD *)(v14 + 448);
      v51 = v50;
      if ( v31 < v50 )
        v51 = v31;
      if ( v51 > *v46 )
      {
        if ( (v48 & 0x200) != 0 )
        {
          v48 = *(_DWORD *)(v14 + 192);
          v50 = *(_QWORD *)(v14 + 448);
          v15 = v91;
        }
        if ( (v48 & 0x20000) != 0 )
        {
          if ( v50 < v51 )
          {
            v52 = (v48 & 0x200) == 0;
LABEL_147:
            if ( !v52 )
              v15 = v91;
            goto LABEL_149;
          }
          if ( *v46 > v51 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) )
            {
              if ( v51 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v48 & 0x200) != 0 && v50 != 0x7FFFFFFFFFFFFFFFLL )
                  v15 = v91;
                *v49 = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v53 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v53 < v50 )
                {
                  if ( (v48 & 0x200) != 0 )
                    v15 = v91;
                  *v49 = v53;
                }
                v47 = v103;
              }
            }
            else
            {
              if ( (v48 & 0x200) != 0 )
              {
                v52 = v50 == v51;
                goto LABEL_147;
              }
LABEL_149:
              *v49 = v51;
            }
          }
        }
        *v46 = v51;
      }
    }
    v105 = (__int64 *)(v15 + 32);
    *(_QWORD *)(v15 + 32) = v31;
    v54 = *v47;
    if ( (*v47 & 0x200) != 0 )
    {
      v54 = *(_DWORD *)(v94 + 192);
      v15 = v91;
    }
    if ( (v54 & 0x20000) != 0 )
    {
      v55 = (__int64 *)(v15 + 448);
      v56 = *(_QWORD *)(v15 + 448);
      if ( v56 < v31 )
      {
        v57 = (v54 & 0x200) == 0;
LABEL_180:
        if ( !v57 )
          v15 = v91;
        goto LABEL_182;
      }
      if ( *v46 > v31 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v54 & 0x200) != 0 )
          {
            v57 = v56 == v31;
            goto LABEL_180;
          }
LABEL_182:
          *v55 = v31;
        }
        else
        {
          v58 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v58 < v56 )
          {
            if ( (v54 & 0x200) != 0 )
              v15 = v91;
            *v55 = v58;
          }
        }
      }
    }
    *v46 = v31;
    v59 = (__int64 *)(v15 + 448);
    if ( *(_QWORD *)(v15 + 448) > v31 )
      *v59 = v31;
    v60 = (struct _CC_FILE_SIZES *)(v15 + 24);
    v107 = (_FILE_OBJECT **)(v15 + 272);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 272), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
    v61 = *v103;
    v62 = v105;
    if ( (*v103 & 0x20000) != 0 && *v105 < a4 )
    {
      v63 = *v59;
      if ( a4 < *v59 )
        v63 = a4;
      if ( v63 > *v46 )
      {
        if ( (v61 & 0x200) != 0 )
        {
          v61 = *(_DWORD *)(v94 + 192);
          v15 = v91;
        }
        if ( (v61 & 0x20000) != 0 )
        {
          v64 = *v59;
          if ( *v59 < v63 )
          {
            if ( (v61 & 0x200) != 0 )
              goto LABEL_205;
            goto LABEL_206;
          }
          if ( *v46 > v63 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) || v63 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v61 & 0x200) != 0 && v64 != v63 )
LABEL_205:
                v15 = v91;
LABEL_206:
              *v59 = v63;
            }
            else
            {
              v65 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v65 < v64 )
              {
                if ( (v61 & 0x200) != 0 )
                  v15 = v91;
                *v59 = v65;
              }
            }
          }
        }
        *v46 = v63;
      }
    }
    *v62 = a4;
    NtfsSetBothCacheSizes(a1, *v107, v60, v15);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
    v66 = 1;
    NtfsWriteFileSizes(a1, v15, 0LL, 0, 1, 1);
  }
  if ( !v66 )
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
  NtfsFlushFcb(a1, *(_QWORD *)(v15 + 176), 0);
  if ( a7 )
    v67 = (CLFS_LSN *)&a2[37];
  else
    v67 = plsn1;
  v68 = (__int64 *)((unsigned __int64)v67 & -(__int64)(ClfsLsnLess(
                                                         (const CLFS_LSN *)(*(_QWORD *)(v108 + 176) + 248LL),
                                                         v67) != 0));
  if ( !v67 || (v71 = *(_QWORD *)(v15 + 176), (*(_DWORD *)(v71 + 4) & 0x100000) != 0) )
  {
    v72 = 0;
    v71 = *(_QWORD *)(v94 + 176);
  }
  else
  {
    v72 = 1;
  }
  TxfUpdateTxfDataAttributeMembers(a1, v71, v69, v70, (__int64)Timeout, 0, v72, (__int64 *)v67, v68, 0LL, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0 && (Src[85] & 8) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 320LL) + 136LL), 1u);
    v73 = *(_QWORD *)(v15 + 176);
    v93 = *(_QWORD *)(v73 + 320);
    v74 = v93;
    TxfUnchargeQuotaFromTxfFcb(a1, v73, *((_QWORD *)Src + 20));
    ExReleaseResourceLite(*(PERESOURCE *)(v74 + 136));
    v93 = 0LL;
  }
  NtfsCheckpointCurrentTransaction(a1);
  v75 = *(_QWORD *)(v15 + 512);
  if ( v75 )
  {
    *(_QWORD *)(v75 + 96) = *v46;
    *(_QWORD *)(*(_QWORD *)(v15 + 512) + 104LL) = *(_QWORD *)(v15 + 32);
    *(_DWORD *)(*(_QWORD *)(v15 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v15 + 512) + 24LL);
    v76 = *(_QWORD *)(v94 + 512);
    if ( v76 )
    {
      v77 = Src[85];
      if ( (v77 & 4) != 0 && (*(_BYTE *)(a1 + 420) & 0x40) != 0 )
      {
        v78 = *(_DWORD *)(v76 + 24);
        v79 = (v77 & 1) != 0 ? v78 | 8 : v78 & 0xFFFFFFF7;
        *(_DWORD *)(v76 + 24) = v79;
        v80 = *(_QWORD *)(*(_QWORD *)(v15 + 512) + 56LL);
        if ( v80 )
        {
          while ( *(_WORD *)(v80 + 304) != Src[84] )
          {
            _InterlockedOr((volatile signed __int32 *)(v80 + 8), 0x2000u);
            v80 = *(_QWORD *)(v80 + 32);
          }
          if ( (Src[85] & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)(v80 + 8), 4u);
          else
            _InterlockedAnd((volatile signed __int32 *)(v80 + 8), 0xFFFFFFFB);
          *(_QWORD *)(v80 + 88) = *((_QWORD *)Src + 19);
          *(_QWORD *)(v80 + 96) = *((_QWORD *)Src + 18);
        }
      }
    }
  }
LABEL_253:
  if ( v93 )
    ExReleaseResourceLite(*(PERESOURCE *)(v93 + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
