/*
 * XREFs of TxfTransSetAttrSizes
 * Callers:
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddPagingIoToFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsFlushFcb
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     TxfAlreadyWroteClr
 *     TxfChargeQuotaToTxfFcb
 *     TxfFloatNonpagedScb
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfTransWriteLogArray
 *     TxfUnchargeQuotaFromTxfFcb
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfTransSetAttrSizes(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, CLFS_LSN *a6, int a7)
{
  BOOLEAN v9; // r14
  __int64 v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  NTSTATUS v13; // ebx
  char *FsContext; // rbx
  const CLFS_LSN **v15; // r12
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // rsi
  unsigned int i; // eax
  __int64 v20; // rcx
  char v21; // si
  unsigned int v22; // r8d
  __int64 v23; // r13
  _QWORD *v24; // rsi
  unsigned __int64 *v25; // r14
  __int64 v26; // rbx
  int v27; // ecx
  __int64 v28; // r9
  PVOID PoolWithTag; // rsi
  unsigned int v30; // ecx
  int v31; // ecx
  ULONG v32; // r8d
  _DWORD *v33; // rsi
  __int64 v34; // r14
  __int64 v35; // rcx
  unsigned int j; // ecx
  NTSTATUS v37; // eax
  __int64 v38; // r13
  __int64 v39; // rsi
  BOOLEAN v40; // r12
  __int64 k; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 m; // rcx
  NTSTATUS v45; // ebx
  __int64 v46; // r13
  __int64 v47; // rsi
  BOOLEAN v48; // r12
  __int64 n; // rax
  __int64 v50; // rcx
  __int64 *v51; // rsi
  const signed __int32 *v52; // r10
  int v53; // eax
  __int64 *v54; // r11
  signed __int64 *v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  signed __int32 v58; // r8d
  bool v59; // zf
  signed __int64 v60; // r10
  signed __int32 v61; // ecx
  __int64 *v62; // rdx
  signed __int64 v63; // r9
  signed __int64 v64; // r8
  signed __int64 *v65; // rsi
  __int64 *v66; // r10
  __int64 *v67; // r14
  __int64 v68; // rcx
  int v69; // edx
  signed __int64 v70; // r9
  signed __int64 v71; // r8
  char v72; // r13
  CLFS_LSN *v73; // rsi
  CLFS_LSN *v74; // rdx
  __int64 v75; // r9
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rdx
  unsigned __int16 v79; // r8
  int v80; // eax
  unsigned int v81; // eax
  __int64 v82; // rcx
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  unsigned __int64 v85; // rax
  __int64 v86; // rcx
  int v87; // ecx
  int Timeout; // [rsp+20h] [rbp-128h]
  char v89; // [rsp+70h] [rbp-D8h] BYREF
  char v90; // [rsp+71h] [rbp-D7h]
  char v91; // [rsp+72h] [rbp-D6h]
  BOOLEAN v92; // [rsp+73h] [rbp-D5h]
  BOOLEAN v93; // [rsp+74h] [rbp-D4h]
  BOOLEAN v94; // [rsp+75h] [rbp-D3h]
  char *v95; // [rsp+78h] [rbp-D0h]
  NTSTATUS Status; // [rsp+80h] [rbp-C8h]
  __int64 *v97; // [rsp+88h] [rbp-C0h]
  unsigned int v98; // [rsp+90h] [rbp-B8h]
  unsigned int v99; // [rsp+94h] [rbp-B4h]
  int v100; // [rsp+98h] [rbp-B0h]
  int v101; // [rsp+9Ch] [rbp-ACh]
  int v102; // [rsp+A0h] [rbp-A8h]
  __int64 *v103; // [rsp+A8h] [rbp-A0h]
  __int64 v104; // [rsp+B0h] [rbp-98h] BYREF
  __int64 *v105; // [rsp+B8h] [rbp-90h]
  CLFS_LSN *plsn1; // [rsp+C0h] [rbp-88h]
  PVOID P; // [rsp+C8h] [rbp-80h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-78h] BYREF
  __int64 FileInformation; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v110; // [rsp+E0h] [rbp-68h] BYREF
  _CC_FILE_SIZES *v111; // [rsp+E8h] [rbp-60h]
  _FILE_OBJECT **v112; // [rsp+F0h] [rbp-58h]
  CLFS_WRITE_ENTRY v113; // [rsp+F8h] [rbp-50h] BYREF
  char *v114; // [rsp+108h] [rbp-40h]
  int v115; // [rsp+110h] [rbp-38h]
  unsigned __int16 *Src; // [rsp+160h] [rbp+18h]

  Src = (unsigned __int16 *)a3;
  v9 = 0;
  v110 = 0LL;
  FileObject = 0LL;
  v91 = 0;
  FileInformation = 0LL;
  v104 = 0LL;
  v89 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v10 = a3 + 104;
    v11 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v12 = a6;
    if ( !v11 )
    {
      v12 = (CLFS_LSN *)v10;
    }
    plsn1 = v12;
    a3 = (__int64)Src;
  }
  v13 = TxfOpenFileCheckId(
          (_LIST_ENTRY *)a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v89,
          &v110,
          &FileObject);
  Status = v13;
  if ( v13 < 0 || v89 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    {
      goto LABEL_260;
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31183, "Status", v13);
    if ( v13 == STATUS_NO_MEMORY
      || (v83 = (unsigned int)(v13 + 1073741697), (unsigned int)v83 <= 0x22)
      && (v84 = 0x408000001LL, _bittest64(&v84, v83)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == STATUS_LOG_STATE_INVALID
           || v13 == STATUS_VOLUME_DISMOUNTED
           || v13 == STATUS_IO_DEVICE_ERROR
           || v13 == STATUS_INVALID_LEVEL
           || (v85 = (unsigned int)(v13 + 1073741667), (unsigned int)v85 <= 0x23)
           && (v86 = 0x800000041LL, _bittest64(&v86, v85))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v87 = 2097219, _bittest(&v87, v13 + 1073741811))
           || v13 == STATUS_VERIFY_REQUIRED
           || v13 == STATUS_LOG_APPENDED_FLUSH_FAILED )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_260;
    }
    v22 = 3242448;
LABEL_259:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v22);
    goto LABEL_260;
  }
  FsContext = (char *)FileObject->FsContext;
  v95 = FsContext;
  v15 = (const CLFS_LSN **)(FsContext + 176);
  v97 = (__int64 *)(FsContext + 176);
  v16 = *((_QWORD *)FsContext + 22);
  if ( !*(_QWORD *)(v16 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)*v15, 0);
    NtfsReleaseFcbEx(a1, (__int64)*v15, 0);
  }
  v17 = (__int64)*v15;
  v18 = 0LL;
  v92 = 0;
  if ( *(_WORD *)v17 == 1794 )
  {
    v18 = v17;
  }
  else if ( *(_QWORD *)(v17 + 16) )
  {
    v18 = *(_QWORD *)(v17 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v18 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL)) )
    {
      if ( v9 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
        v92 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_25;
    }
    if ( v9 )
    {
      break;
    }
LABEL_25:
    v9 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
    v92 = v9;
    if ( !v9 )
    {
      goto LABEL_33;
    }
  }
  v98 = 0;
  for ( i = 0; ; ++i )
  {
    v98 = i;
    if ( i >= 2 )
    {
      break;
    }
    v20 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v20 || v20 == v17 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v17;
      break;
    }
  }
LABEL_33:
  v21 = 1;
  v90 = 1;
  if ( (*((_DWORD *)FsContext + 124) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x3179FDu);
    }
    ExRaiseStatus(STATUS_VOLUME_DISMOUNTED);
  }
  if ( v89 )
  {
    if ( ClfsLsnLess(plsn1, *v15 + 30) || !NtfsStatusDebugFlags )
    {
      goto LABEL_260;
    }
    v22 = 3242511;
    goto LABEL_259;
  }
  v23 = a2;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
    TxfRebuildTxfStructuresForRecovery(a1, (__int64)FsContext, a2, &v104);
    v24 = *(_QWORD **)(*((_QWORD *)FsContext + 64) + 56LL);
    v25 = v24 + 10;
    if ( (*((_DWORD *)FsContext + 48) & 8) != 0 )
    {
      v26 = a4;
      *v25 = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    else
    {
      v27 = *(_DWORD *)(*((_QWORD *)FsContext + 23) + 356LL);
      v26 = a4;
      *v25 = -v27 & (unsigned __int64)(a4 + v27 - 1);
    }
    v28 = *((_QWORD *)Src + 20);
    if ( v28 )
    {
      TxfChargeQuotaToTxfFcb(a1, *v15, 0LL, v28);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v24[12] = a5;
    v24[11] = v26;
    v24[33] = v25;
    ExReleaseResourceLite(*(PERESOURCE *)(v104 + 136));
    v104 = 0LL;
    goto LABEL_260;
  }
  if ( !(*v15)[41].Internal )
  {
    TxfRebuildTxfStructuresForRecovery(a1, (__int64)FsContext, a2, 0LL);
  }
  if ( a7 )
  {
    if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 9, 1) )
    {
      goto LABEL_59;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB0uLL, '1fxT');
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0xB0uLL);
    v30 = *((_DWORD *)Src + 16);
    if ( v30 > 0xB0 )
    {
      v30 = 176;
    }
    memmove(PoolWithTag, Src, v30);
    v113.Buffer = PoolWithTag;
    v113.ByteLength = 176;
    v31 = 2 * (Src[48] + Src[44]);
    v32 = 1;
    if ( (unsigned int)(v31 + 176) > 0xB0 )
    {
      v114 = (char *)(Src + 88);
      v115 = v31;
      v32 = 2;
    }
    v33 = P;
    *(_WORD *)P = 65;
    v33[1] = 9;
    v34 = a5;
    *((_QWORD *)v33 + 16) = a5;
    *((_QWORD *)v33 + 17) = a4;
    *((_QWORD *)v33 + 15) = 0LL;
    *((_QWORD *)v33 + 14) = 0LL;
    v23 = a2;
    TxfTransWriteLogArray(a2, &v113, v32, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
    v21 = v90;
  }
  else
  {
    if ( !ClfsLsnLess(*v15 + 30, plsn1) )
    {
      goto LABEL_260;
    }
LABEL_59:
    v34 = a5;
  }
  v103 = (__int64 *)(FsContext + 32);
  if ( *((_QWORD *)FsContext + 4) == a4 )
  {
    goto LABEL_115;
  }
  FileInformation = a4;
  v35 = (__int64)*v15;
  if ( LOWORD((*v15)->Internal) != 1794 )
  {
    v35 = *(_QWORD *)(v35 + 176);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
  if ( a1 )
  {
    v99 = 0;
    for ( j = 0; ; ++j )
    {
      v99 = j;
      if ( j >= 2 )
      {
        break;
      }
      if ( *(const CLFS_LSN **)(a1 + 8LL * j + 40) == *v15 )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
      }
    }
  }
  v90 = 0;
LABEL_70:
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  NtfsPurgeFileRecordCache(a1);
  v37 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
  Status = v37;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v37 )
  {
    if ( v37 != STATUS_USER_MAPPED_FILE || (*(_DWORD *)(v23 + 16) & 8) != 0 || (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
    {
      v45 = Status;
      if ( NtfsStatusDebugFlags
        && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_CANT_WAIT
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x317B1Cu);
      }
      ExRaiseStatus(v45);
    }
    v38 = (__int64)*v15;
    v39 = 0LL;
    v40 = 0;
    v93 = 0;
    if ( *(_WORD *)v38 == 1794 )
    {
      v39 = v38;
    }
    else if ( *(_QWORD *)(v38 + 16) )
    {
      v39 = *(_QWORD *)(v38 + 176);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v39 + 16) & 0x200) == 0
        || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
        || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 96) + 2160LL)) )
      {
        if ( v40 )
        {
          v100 = 0;
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v100 = k;
            if ( (unsigned int)k >= 2 )
            {
              break;
            }
            v42 = *(_QWORD *)(a1 + 8 * k + 40);
            if ( !v42 || v42 == v38 )
            {
              *(_QWORD *)(a1 + 8 * k + 40) = v38;
              break;
            }
          }
LABEL_94:
          v15 = (const CLFS_LSN **)v97;
          NtfsAcquireExclusiveFcb(a1, *v97, 0LL, 4);
          TxfFloatNonpagedScb(a1, FsContext);
          NtfsReleaseFcbEx(a1, (__int64)*v15, 0);
          v43 = (__int64)*v15;
          if ( LOWORD((*v15)->Internal) != 1794 )
          {
            v43 = *(_QWORD *)(v43 + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
          if ( a1 )
          {
            v101 = 0;
            for ( m = 0LL; ; m = (unsigned int)(m + 1) )
            {
              v101 = m;
              if ( (unsigned int)m >= 2 )
              {
                break;
              }
              if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v15 )
              {
                *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
              }
            }
          }
          v23 = a2;
          goto LABEL_70;
        }
      }
      else
      {
        if ( v40 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
          v93 = 0;
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v39 + 96) + 10752LL), Executive, 0, 0, 0LL);
      }
      v40 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v39 + 112), 1u);
      v93 = v40;
      if ( !v40 )
      {
        goto LABEL_94;
      }
    }
  }
  v21 = v90;
LABEL_115:
  if ( v21 )
  {
    goto LABEL_142;
  }
  v46 = (__int64)*v15;
  v47 = 0LL;
  v48 = 0;
  v94 = 0;
  if ( *(_WORD *)v46 == 1794 )
  {
    v47 = v46;
  }
  else if ( *(_QWORD *)(v46 + 16) )
  {
    v47 = *(_QWORD *)(v46 + 176);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v47 + 16) & 0x200) != 0
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v47 + 96) + 2160LL)) )
    {
      if ( v48 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v47 + 112));
        v94 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v47 + 96) + 10752LL), Executive, 0, 0, 0LL);
LABEL_129:
      v48 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v47 + 112), 1u);
      v94 = v48;
      if ( !v48 )
      {
        goto LABEL_137;
      }
      continue;
    }
    break;
  }
  if ( !v48 )
  {
    goto LABEL_129;
  }
  v102 = 0;
  for ( n = 0LL; ; n = (unsigned int)(n + 1) )
  {
    v102 = n;
    if ( (unsigned int)n >= 2 )
    {
      break;
    }
    v50 = *(_QWORD *)(a1 + 8 * n + 40);
    if ( !v50 || v50 == v46 )
    {
      *(_QWORD *)(a1 + 8 * n + 40) = v46;
      break;
    }
  }
LABEL_137:
  if ( (*((_DWORD *)FsContext + 124) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x317B31u);
    }
    ExRaiseStatus(STATUS_VOLUME_DISMOUNTED);
  }
  v15 = (const CLFS_LSN **)v97;
LABEL_142:
  v51 = (__int64 *)(FsContext + 40);
  v105 = (__int64 *)(FsContext + 40);
  if ( *((_QWORD *)FsContext + 5) <= v34 )
  {
    v67 = (__int64 *)(FsContext + 40);
    v72 = v91;
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsCreateInternalAttributeStream(a1, (__int64)FsContext, 0, 0, 0LL, 0LL);
    v52 = (const signed __int32 *)(FsContext + 192);
    v97 = (__int64 *)(FsContext + 192);
    v53 = *((_DWORD *)FsContext + 48);
    v54 = v103;
    if ( (v53 & 0x20000) != 0 && *v103 < v34 )
    {
      v55 = (signed __int64 *)(FsContext + 448);
      v56 = *((_QWORD *)FsContext + 56);
      v57 = v56;
      if ( v34 < v56 )
      {
        v57 = v34;
      }
      if ( v57 > *v51 )
      {
        if ( (v53 & 0x200) != 0 )
        {
          v56 = *v55;
          FsContext = v95;
        }
        v58 = *v52;
        if ( (*v52 & 0x20000) != 0 )
        {
          if ( v56 < v57 )
          {
            v59 = (*v52 & 0x200) == 0;
LABEL_153:
            if ( !v59 )
            {
              FsContext = v95;
            }
            goto LABEL_155;
          }
          if ( *v51 > v57 )
          {
            if ( *(_QWORD *)(*((_QWORD *)FsContext + 35) + 16LL) )
            {
              if ( v57 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v58 & 0x200) != 0 && v56 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  FsContext = v95;
                }
                *v55 = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v60 = (v57 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v60 < v56 )
                {
                  if ( (v58 & 0x200) != 0 )
                  {
                    FsContext = v95;
                  }
                  *v55 = v60;
                }
                v52 = (const signed __int32 *)v97;
              }
            }
            else
            {
              if ( (v58 & 0x200) != 0 )
              {
                v59 = v56 == v57;
                goto LABEL_153;
              }
LABEL_155:
              *v55 = v57;
            }
          }
        }
        *v51 = v57;
      }
    }
    *v54 = v34;
    if ( _bittest(v52, 9u) )
    {
      FsContext = v95;
    }
    v61 = *v52;
    if ( (*v52 & 0x20000) != 0 )
    {
      v62 = (__int64 *)(FsContext + 448);
      v63 = *((_QWORD *)FsContext + 56);
      if ( v63 < v34 )
      {
        if ( (v61 & 0x200) != 0 )
        {
          goto LABEL_187;
        }
        goto LABEL_188;
      }
      if ( *v51 > v34 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)FsContext + 35) + 16LL) || v34 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v61 & 0x200) != 0 && v63 != v34 )
          {
LABEL_187:
            FsContext = v95;
          }
LABEL_188:
          *v62 = v34;
        }
        else
        {
          v64 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v64 < v63 )
          {
            if ( (v61 & 0x200) != 0 )
            {
              FsContext = v95;
            }
            *v62 = v64;
          }
        }
      }
    }
    *v51 = v34;
    v65 = (signed __int64 *)(FsContext + 448);
    if ( *((_QWORD *)FsContext + 56) > v34 )
    {
      *v65 = v34;
    }
    v111 = (_CC_FILE_SIZES *)(FsContext + 24);
    v112 = (_FILE_OBJECT **)(FsContext + 272);
    NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)FsContext + 34), (_CC_FILE_SIZES *)FsContext + 1, (__int64)FsContext);
    v66 = v103;
    v67 = v105;
    if ( (*(_DWORD *)v97 & 0x20000) != 0 && *v103 < a4 )
    {
      v68 = *v65;
      if ( a4 < *v65 )
      {
        v68 = a4;
      }
      if ( v68 > *v105 )
      {
        if ( (*(_DWORD *)v97 & 0x200) != 0 )
        {
          FsContext = v95;
        }
        v69 = *(_DWORD *)v97;
        if ( (*(_DWORD *)v97 & 0x20000) != 0 )
        {
          v70 = *v65;
          if ( *v65 < v68 )
          {
            if ( (v69 & 0x200) != 0 )
            {
              goto LABEL_211;
            }
            goto LABEL_212;
          }
          if ( *v105 > v68 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)FsContext + 35) + 16LL) || v68 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v69 & 0x200) != 0 && v70 != v68 )
              {
LABEL_211:
                FsContext = v95;
              }
LABEL_212:
              *v65 = v68;
            }
            else
            {
              v71 = (v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v71 < v70 )
              {
                if ( (v69 & 0x200) != 0 )
                {
                  FsContext = v95;
                }
                *v65 = v71;
              }
            }
          }
        }
        *v67 = v68;
      }
    }
    *v66 = a4;
    NtfsSetBothCacheSizes(a1, *v112, v111, (__int64)FsContext);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
    v72 = 1;
    v91 = 1;
    NtfsWriteFileSizes(a1, (__int64)FsContext, 0LL, 0, 1, 1);
  }
  if ( !v72 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
    v91 = 1;
  }
  NtfsFlushFcb((_LIST_ENTRY *)a1, (__int64)*v15, 0);
  if ( a7 )
  {
    v73 = (CLFS_LSN *)(a2 + 296);
  }
  else
  {
    v73 = plsn1;
  }
  v74 = (CLFS_LSN *)((unsigned __int64)v73 & -(__int64)(ClfsLsnLess(*v15 + 32, v73) != 0));
  if ( !v73 || (v76 = 1, ((*v15)->Internal & 0x10000000000000LL) != 0) )
  {
    v76 = 0;
  }
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    (__int64)*v15,
    0LL,
    v75,
    Timeout,
    0,
    v76,
    v73,
    v74,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (Src[85] & 8) != 0 )
  {
    TxfUnchargeQuotaFromTxfFcb(a1, (__int64)*v15, *((_QWORD *)Src + 20));
  }
  NtfsCheckpointCurrentTransaction(a1);
  v77 = *((_QWORD *)FsContext + 64);
  if ( v77 )
  {
    *(_QWORD *)(v77 + 96) = *v67;
    *(_QWORD *)(*((_QWORD *)FsContext + 64) + 104LL) = *v103;
    *(_DWORD *)(*((_QWORD *)FsContext + 64) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 64) + 24LL);
  }
  v78 = *((_QWORD *)FsContext + 64);
  if ( v78 )
  {
    v79 = Src[85];
    if ( (v79 & 4) != 0 && (*(_BYTE *)(a1 + 428) & 0x40) != 0 )
    {
      v80 = *(_DWORD *)(v78 + 24);
      v81 = (v79 & 1) != 0 ? v80 | 8 : v80 & 0xFFFFFFF7;
      *(_DWORD *)(v78 + 24) = v81;
      v82 = *(_QWORD *)(*((_QWORD *)FsContext + 64) + 56LL);
      if ( v82 )
      {
        while ( *(_WORD *)(v82 + 304) != Src[84] )
        {
          _InterlockedOr((volatile signed __int32 *)(v82 + 8), 0x2000u);
          v82 = *(_QWORD *)(v82 + 32);
        }
        if ( (Src[85] & 2) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v82 + 8), 4u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(v82 + 8), 0xFFFFFFFB);
        }
        *(_QWORD *)(v82 + 88) = *((_QWORD *)Src + 19);
        *(_QWORD *)(v82 + 96) = *((_QWORD *)Src + 18);
      }
    }
  }
LABEL_260:
  if ( v104 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v104 + 136));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
