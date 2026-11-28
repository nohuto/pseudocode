/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C027AE30
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0193EA0 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C024EE20 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C028141C (TxfRebuildWriteFileIsolationDuringRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v6; // rdi
  ULONG v7; // r14d
  __int64 v8; // rsi
  int v9; // ebx
  CLFS_RECORD_INDEX idxRecord; // edx
  __int64 *v11; // r12
  unsigned int i; // ecx
  __int64 v13; // rdx
  unsigned int v14; // r14d
  LARGE_INTEGER v15; // rdx
  unsigned int v16; // edx
  __int64 v17; // r12
  char v18; // al
  __int64 v19; // r9
  __int64 j; // rdx
  signed __int64 v21; // r8
  signed __int64 *v22; // r11
  __int64 v23; // rsi
  int v24; // ecx
  signed __int64 *v25; // rdx
  signed __int64 v26; // r10
  signed __int64 v27; // r9
  __int64 v28; // r12
  __int64 v29; // r14
  int v30; // esi
  __int64 *v31; // r9
  unsigned int k; // edx
  char v33; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v35; // r15
  unsigned int v36; // ecx
  unsigned int v37; // edx
  ULONG v38; // r12d
  ULONG v39; // ebx
  BOOLEAN v40; // al
  struct _ERESOURCE *v41; // rcx
  CLFS_LSN v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rbx
  _QWORD *v48; // rax
  _QWORD *v49; // rdx
  _QWORD *v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rax
  _QWORD *v54; // rcx
  _QWORD *v55; // rdx
  char v56; // [rsp+50h] [rbp-F8h]
  BOOLEAN v57; // [rsp+52h] [rbp-F6h]
  char v58; // [rsp+53h] [rbp-F5h]
  unsigned __int32 Status; // [rsp+54h] [rbp-F4h]
  int v60; // [rsp+64h] [rbp-E4h]
  PVOID v61; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v62; // [rsp+78h] [rbp-D0h]
  _QWORD *ullOffset; // [rsp+80h] [rbp-C8h]
  __int64 *v64; // [rsp+88h] [rbp-C0h]
  int v65; // [rsp+90h] [rbp-B8h]
  PVOID Src; // [rsp+98h] [rbp-B0h] BYREF
  LARGE_INTEGER v67; // [rsp+A0h] [rbp-A8h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID v69; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-90h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-80h]
  _DWORD *v73; // [rsp+D0h] [rbp-78h]
  _QWORD v74[2]; // [rsp+D8h] [rbp-70h] BYREF
  CLFS_WRITE_ENTRY v75; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v76; // [rsp+F8h] [rbp-50h]
  unsigned int v77; // [rsp+100h] [rbp-48h]
  __int64 v81; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v81 = va_arg(va1, _QWORD);
  v74[0] = 0LL;
  v70 = 0LL;
  v61 = 0LL;
  Src = 0LL;
  v56 = 0;
  Bcb = 0LL;
  v60 = 0;
  v57 = 0;
  v6 = 0LL;
  v72 = a3 + 128;
  v69 = 0LL;
  ullOffset = (_QWORD *)a2[26].ullOffset;
  v74[1] = ullOffset;
  v64 = ullOffset + 35;
  v7 = *(_DWORD *)(a3 + 152) << 12;
  v8 = *(unsigned int *)(a3 + 160);
  v67.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v81) = 0;
  v58 = 0;
  v73 = 0LL;
  v9 = TxfOpenFileCheckId(
         a1,
         (__int64)a2,
         a3,
         (__int64 *)(a3 + 80),
         (unsigned __int16 *)(a3 + 96),
         2,
         0,
         (__int64 *)va,
         v74,
         &v70);
  Status = v9;
  if ( v9 >= 0 && !(_BYTE)v81 )
  {
    v6 = *(_QWORD *)(v70 + 24);
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v6 + 176) + 248LL)) )
    {
      v60 = NtfsAcquireScbPagingResourceExclusive(a1, v6, 1u);
      idxRecord = a2[2].offset.idxRecord;
      if ( (*(_BYTE *)(a1 + 420) & 0x40) != 0 && (idxRecord & 8) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) |= 0x400u;
        idxRecord = a2[2].offset.idxRecord;
      }
      if ( (idxRecord & 0x20) != 0 )
      {
        TxfRebuildTxfStructuresForRecovery(a1, v6, a2, 0LL);
        idxRecord = a2[2].offset.idxRecord;
      }
      if ( (idxRecord & 0x1000) != 0 )
      {
        v58 = 1;
        v9 = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v6, v72);
        Status = v9;
        goto LABEL_73;
      }
      v11 = v64;
      v57 = NtfsAcquireScbPagingResourceShared(a1, *v64);
      v62 = 0;
      for ( i = 0; ; ++i )
      {
        v62 = i;
        if ( i >= 2 )
          break;
        v13 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v13 || v13 == *(_QWORD *)(*v64 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*v64 + 176);
          break;
        }
      }
      v56 = 1;
      if ( FileOffset.QuadPart + v7 > *(_QWORD *)(*v11 + 40) )
      {
        v56 = 0;
LABEL_73:
        v29 = 0x800000041LL;
        v28 = 0x408000001LL;
        v30 = 2097219;
        goto LABEL_74;
      }
      CcMapData(*(PFILE_OBJECT *)(*v11 + 272), &FileOffset, v7, 0x41u, &Bcb, &Src);
      v14 = v8;
      v15 = *(LARGE_INTEGER *)(v6 + 32);
      if ( (unsigned __int64)(v67.QuadPart + v8) > v15.QuadPart )
      {
        if ( v67.QuadPart < v15.QuadPart )
        {
          LODWORD(v8) = v15.LowPart - v67.LowPart;
          v14 = v15.LowPart - v67.LowPart;
        }
        else
        {
          v56 = 0;
          LODWORD(v8) = 0;
          v14 = 0;
        }
      }
      v16 = 0;
      v17 = v72;
      while ( v16 < v14 )
      {
        v18 = v56;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)v16 >> 1)) != *(_WORD *)(v72 + 28) )
          v18 = 0;
        v56 = v18;
        v16 += 512;
      }
      if ( !v56 )
        goto LABEL_73;
      NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v6 + 272), &v67, v8, 0, 0x43u, &v69, &v61);
      memmove(v61, Src, v14);
      v19 = 0LL;
      for ( j = 0LL; ; j = (unsigned int)(j + 512) )
      {
        v65 = v19;
        if ( (unsigned int)j >= v14 )
          break;
        if ( v14 - (unsigned int)j <= 1 )
          *((_BYTE *)v61 + j) = *(_BYTE *)(v17 + 2 * v19 + 36);
        else
          *((_WORD *)v61 + ((unsigned __int64)(unsigned int)j >> 1)) = *(_WORD *)(v17 + 2 * v19 + 36);
        v19 = (unsigned int)(v19 + 1);
      }
      v21 = *(_QWORD *)(v6 + 32);
      if ( (__int64)(((unsigned int)v8 + v67.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) <= v21 )
        v21 = ((unsigned int)v8 + v67.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v22 = (signed __int64 *)(v6 + 40);
      if ( *(_QWORD *)(v6 + 40) >= v21 )
        goto LABEL_73;
      v23 = v6 + 512;
      *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL);
      v24 = *(_DWORD *)(v6 + 192);
      if ( (v24 & 0x200) != 0 )
        v24 = *(_DWORD *)(v6 + 192);
      if ( (v24 & 0x20000) != 0 )
      {
        v25 = (signed __int64 *)(v6 + 448);
        v26 = *(_QWORD *)(v6 + 448);
        if ( v26 < v21 )
        {
LABEL_48:
          *v25 = v21;
          goto LABEL_49;
        }
        if ( *v22 > v21 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v6 + 280) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v27 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v26 )
              *v25 = v27;
            goto LABEL_49;
          }
          goto LABEL_48;
        }
      }
LABEL_49:
      *v22 = v21;
      *(_QWORD *)(*(_QWORD *)v23 + 96LL) = v21;
      *(_QWORD *)(*(_QWORD *)v23 + 104LL) = *(_QWORD *)(v6 + 32);
      *(_DWORD *)(*(_QWORD *)v23 + 24LL) = *(_DWORD *)(*(_QWORD *)v23 + 24LL);
      goto LABEL_73;
    }
LABEL_72:
    v9 = 0;
    Status = 0;
    goto LABEL_73;
  }
  if ( (a2[2].offset.idxRecord & 0x10) == 0 )
    goto LABEL_72;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29001, "Status", v9);
  v28 = 0x408000001LL;
  if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v28, v9 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v30 = 2097219;
    v29 = 0x800000041LL;
    goto LABEL_69;
  }
  if ( v9 == -1072037845 || v9 == -1073741202 || v9 == -1073741435 || v9 == -1073741496 )
  {
    v29 = 0x800000041LL;
  }
  else
  {
    v29 = 0x800000041LL;
    if ( (unsigned int)(v9 + 1073741667) > 0x23 || !_bittest64(&v29, v9 + 1073741667) )
    {
      v30 = 2097219;
      if ( ((unsigned int)(v9 + 1073741811) > 0x15 || !_bittest(&v30, v9 + 1073741811))
        && v9 != -2147483626
        && v9 != -1072037841 )
      {
        goto LABEL_69;
      }
      goto LABEL_67;
    }
  }
  v30 = 2097219;
LABEL_67:
  ++*((_DWORD *)TxfData + 4);
LABEL_69:
  v9 = -1073741566;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31714Au);
  Status = -1073741566;
  v6 = 0LL;
LABEL_74:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v69 )
    CcUnpinData(v69);
  if ( v60 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
  if ( v57 )
  {
    v31 = v64;
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(*v31 + 176) )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v31 + 16));
  }
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    if ( v9 < 0 || !v58 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29621, "Status", v9);
      if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v28, v9 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (unsigned int)(v9 + 1073741667) <= 0x23 && _bittest64(&v29, v9 + 1073741667)
             || (unsigned int)(v9 + 1073741811) <= 0x15 && _bittest(&v30, v9 + 1073741811)
             || v9 == -2147483626
             || v9 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x3173B7u);
      }
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v56 )
    {
      v50 = ullOffset;
      KeWaitForSingleObject((PVOID)(ullOffset[3] + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL) = *a4;
        v51 = *(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL;
        v52 = *(_QWORD *)v51;
        v53 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51
          || *v53 != v51
          || (*v53 = v52,
              *(_QWORD *)(v52 + 8) = v53,
              v54 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL),
              v55 = (_QWORD *)v50[80],
              (_QWORD *)*v55 != v50 + 79) )
        {
          __fastfail(3u);
        }
        *v54 = v50 + 79;
        v54[1] = v55;
        *v55 = v54;
        v50[80] = v54;
      }
      KeReleaseMutex((PRKMUTEX)(v50[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL));
    }
  }
  else
  {
    v33 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x31667854u);
    v35 = PoolWithTag;
    v73 = PoolWithTag;
    v36 = *(_DWORD *)(a3 + 64);
    if ( v36 > 0xB4 )
      v36 = 180;
    memmove(PoolWithTag, (const void *)a3, v36);
    v75.Buffer = v35;
    v75.ByteLength = 180;
    v37 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v38 = 1;
    if ( v37 > 0xB4 )
    {
      v76 = a3 + 180;
      v77 = v37 - 180;
      v38 = 2;
    }
    v35[28] = 0;
    *(_WORD *)v35 = 65;
    v39 = ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4;
    if ( v6 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL), 1u);
      v40 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL));
      v41 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL);
      if ( v40 )
      {
        ExReleaseResourceLite(v41);
        KeWaitForSingleObject((PVOID)(ullOffset[3] + 856LL), Executive, 0, 0, 0LL);
        v33 = 1;
      }
      else
      {
        ExReleaseResourceLite(v41);
      }
    }
    v42 = TxfTransWriteLogArray((LONGLONG)a2, &v75, v38, v39, a1, 0, 0, 0, 0LL);
    if ( v33 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL) = v42;
        v43 = *(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL;
        v44 = *(_QWORD *)v43;
        v45 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43
          || *v45 != v43
          || (*v45 = v44,
              *(_QWORD *)(v44 + 8) = v45,
              v46 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL),
              v47 = ullOffset,
              v48 = ullOffset + 79,
              v49 = (_QWORD *)ullOffset[80],
              (_QWORD *)*v49 != ullOffset + 79) )
        {
          __fastfail(3u);
        }
        *v46 = v48;
        v46[1] = v49;
        *v49 = v46;
        v48[1] = v46;
      }
      else
      {
        v47 = ullOffset;
      }
      KeReleaseMutex((PRKMUTEX)(v47[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL));
    }
    ExFreePoolWithTag(v35, 0);
  }
}
