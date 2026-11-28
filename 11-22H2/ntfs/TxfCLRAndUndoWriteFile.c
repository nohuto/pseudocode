/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C02882A4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     TxfAlreadyWroteClr @ 0x1C0069A38 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C019D284 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0256B5C (NtfsAcquireScbPagingResourceShared.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E64C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C028E9E4 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, LONGLONG a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v6; // rdi
  ULONG v7; // r14d
  __int64 v8; // rsi
  int v9; // ebx
  __int64 *v10; // r12
  unsigned int i; // ecx
  __int64 v12; // rdx
  unsigned int v13; // r14d
  signed __int64 *v14; // r12
  LARGE_INTEGER v15; // rdx
  unsigned int j; // edx
  char v17; // al
  __int64 v18; // r10
  __int64 k; // rdx
  signed __int64 v20; // r8
  signed __int64 *v21; // r11
  __int64 v22; // rsi
  int v23; // ecx
  signed __int64 *v24; // rdx
  signed __int64 v25; // r10
  signed __int64 v26; // r9
  __int64 v27; // r12
  __int64 v28; // r14
  int v29; // esi
  __int64 *v30; // r9
  unsigned int m; // edx
  char v32; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v34; // r15
  unsigned int v35; // ecx
  unsigned int v36; // edx
  ULONG v37; // r12d
  ULONG v38; // ebx
  BOOLEAN v39; // al
  struct _ERESOURCE *v40; // rcx
  CLFS_LSN v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rdx
  _QWORD *v52; // rax
  _QWORD *v53; // rcx
  _QWORD *v54; // rdx
  char v55; // [rsp+50h] [rbp-F8h]
  BOOLEAN v56; // [rsp+52h] [rbp-F6h]
  char v57; // [rsp+53h] [rbp-F5h]
  unsigned __int32 Status; // [rsp+54h] [rbp-F4h]
  int v59; // [rsp+64h] [rbp-E4h]
  PVOID v60; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v61; // [rsp+78h] [rbp-D0h]
  _QWORD *v62; // [rsp+80h] [rbp-C8h]
  __int64 *v63; // [rsp+88h] [rbp-C0h]
  __int64 v64; // [rsp+90h] [rbp-B8h]
  int v65; // [rsp+98h] [rbp-B0h]
  PVOID Src; // [rsp+A0h] [rbp-A8h] BYREF
  LARGE_INTEGER v67; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-98h] BYREF
  PVOID v69; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-80h] BYREF
  _DWORD *v72; // [rsp+D0h] [rbp-78h]
  _QWORD v73[2]; // [rsp+D8h] [rbp-70h] BYREF
  CLFS_WRITE_ENTRY v74; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v75; // [rsp+F8h] [rbp-50h]
  unsigned int v76; // [rsp+100h] [rbp-48h]
  __int64 v80; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v80 = va_arg(va1, _QWORD);
  v73[0] = 0LL;
  v70 = 0LL;
  v60 = 0LL;
  Src = 0LL;
  v55 = 0;
  Bcb = 0LL;
  v59 = 0;
  v56 = 0;
  v6 = 0LL;
  v64 = a3 + 128;
  v69 = 0LL;
  v62 = *(_QWORD **)(a2 + 208);
  v73[1] = v62;
  v63 = v62 + 35;
  v7 = *(_DWORD *)(a3 + 152) << 12;
  v8 = *(unsigned int *)(a3 + 160);
  v67.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v80) = 0;
  v57 = 0;
  v72 = 0LL;
  v9 = TxfOpenFileCheckId(
         a1,
         (PRTL_AVL_TABLE *)a2,
         a3,
         (__int64 *)(a3 + 80),
         (unsigned __int16 *)(a3 + 96),
         2,
         0,
         (__int64 *)va,
         v73,
         &v70);
  Status = v9;
  if ( v9 >= 0 && !(_BYTE)v80 )
  {
    v6 = *(_QWORD *)(v70 + 24);
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v6 + 176) + 248LL)) )
    {
      v59 = NtfsAcquireScbPagingResourceExclusive(a1, v6, 1u);
      if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) |= 0x400u;
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        TxfRebuildTxfStructuresForRecovery(a1, v6, a2, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v57 = 1;
        v9 = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v6, v64);
        Status = v9;
        goto LABEL_71;
      }
      v10 = v63;
      v56 = NtfsAcquireScbPagingResourceShared(a1, *v63);
      v61 = 0;
      for ( i = 0; ; ++i )
      {
        v61 = i;
        if ( i >= 2 )
          break;
        v12 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v12 || v12 == *(_QWORD *)(*v63 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*v63 + 176);
          break;
        }
      }
      v55 = 1;
      if ( FileOffset.QuadPart + v7 > *(_QWORD *)(*v10 + 40) )
      {
        v55 = 0;
LABEL_71:
        v28 = 0x800000041LL;
        v27 = 0x408000001LL;
        v29 = 2097219;
        goto LABEL_72;
      }
      CcMapData(*(PFILE_OBJECT *)(*v10 + 272), &FileOffset, v7, 0x41u, &Bcb, &Src);
      v13 = v8;
      v14 = (signed __int64 *)(v6 + 32);
      v15 = *(LARGE_INTEGER *)(v6 + 32);
      if ( (unsigned __int64)(v67.QuadPart + v8) > v15.QuadPart )
      {
        if ( v67.QuadPart < v15.QuadPart )
        {
          LODWORD(v8) = *(_DWORD *)(v6 + 32) - v67.LowPart;
          v13 = v8;
        }
        else
        {
          v55 = 0;
          LODWORD(v8) = 0;
          v13 = 0;
        }
      }
      for ( j = 0; j < v13; j += 512 )
      {
        v17 = v55;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)j >> 1)) != *(_WORD *)(v64 + 28) )
          v17 = 0;
        v55 = v17;
      }
      if ( !v55 )
        goto LABEL_71;
      NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v6 + 272), &v67, v8, 0, 0x43u, &v69, &v60);
      memmove(v60, Src, v13);
      v18 = 0LL;
      for ( k = 0LL; ; k = (unsigned int)(k + 512) )
      {
        v65 = v18;
        if ( (unsigned int)k >= v13 )
          break;
        if ( v13 - (unsigned int)k <= 1 )
          *((_BYTE *)v60 + k) = *(_BYTE *)(v64 + 2 * v18 + 36);
        else
          *((_WORD *)v60 + ((unsigned __int64)(unsigned int)k >> 1)) = *(_WORD *)(v64 + 2 * v18 + 36);
        v18 = (unsigned int)(v18 + 1);
      }
      v20 = *v14;
      if ( (__int64)(((unsigned int)v8 + v67.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) <= *v14 )
        v20 = ((unsigned int)v8 + v67.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v21 = (signed __int64 *)(v6 + 40);
      if ( *(_QWORD *)(v6 + 40) >= v20 )
        goto LABEL_71;
      v22 = v6 + 512;
      *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL);
      v23 = *(_DWORD *)(v6 + 192);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = (signed __int64 *)(v6 + 448);
        v25 = *(_QWORD *)(v6 + 448);
        if ( v25 < v20 )
        {
LABEL_46:
          *v24 = v20;
          goto LABEL_47;
        }
        if ( *v21 > v20 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v6 + 280) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v25 )
              *v24 = v26;
            goto LABEL_47;
          }
          goto LABEL_46;
        }
      }
LABEL_47:
      *v21 = v20;
      *(_QWORD *)(*(_QWORD *)v22 + 96LL) = v20;
      *(_QWORD *)(*(_QWORD *)v22 + 104LL) = *v14;
      *(_DWORD *)(*(_QWORD *)v22 + 24LL) = *(_DWORD *)(*(_QWORD *)v22 + 24LL);
      goto LABEL_71;
    }
LABEL_70:
    v9 = 0;
    Status = 0;
    goto LABEL_71;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    goto LABEL_70;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28998, "Status", v9);
  v27 = 0x408000001LL;
  if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v27, v9 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v29 = 2097219;
    v28 = 0x800000041LL;
    goto LABEL_67;
  }
  if ( v9 == -1072037845 || v9 == -1073741202 || v9 == -1073741435 || v9 == -1073741496 )
  {
    v28 = 0x800000041LL;
  }
  else
  {
    v28 = 0x800000041LL;
    if ( (unsigned int)(v9 + 1073741667) > 0x23 || !_bittest64(&v28, v9 + 1073741667) )
    {
      v29 = 2097219;
      if ( ((unsigned int)(v9 + 1073741811) > 0x15 || !_bittest(&v29, v9 + 1073741811))
        && v9 != -2147483626
        && v9 != -1072037841 )
      {
        goto LABEL_67;
      }
      goto LABEL_65;
    }
  }
  v29 = 2097219;
LABEL_65:
  ++*((_DWORD *)TxfData + 4);
LABEL_67:
  v9 = -1073741566;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317147u);
  Status = -1073741566;
  v6 = 0LL;
LABEL_72:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v69 )
    CcUnpinData(v69);
  if ( v59 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
  if ( v56 )
  {
    v30 = v63;
    if ( a1 )
    {
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*v30 + 176) )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v30 + 16));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v9 < 0 || !v57 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29618, "Status", v9);
      if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v27, v9 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (unsigned int)(v9 + 1073741667) <= 0x23 && _bittest64(&v28, v9 + 1073741667)
             || (unsigned int)(v9 + 1073741811) <= 0x15 && _bittest(&v29, v9 + 1073741811)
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
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x3173B4u);
      }
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v55 )
    {
      v49 = v62;
      KeWaitForSingleObject((PVOID)(v62[3] + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL) = *a4;
        v50 = *(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL;
        v51 = *(_QWORD *)v50;
        v52 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50
          || *v52 != v50
          || (*v52 = v51,
              *(_QWORD *)(v51 + 8) = v52,
              v53 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL),
              v54 = (_QWORD *)v49[80],
              (_QWORD *)*v54 != v49 + 79) )
        {
          __fastfail(3u);
        }
        *v53 = v49 + 79;
        v53[1] = v54;
        *v54 = v53;
        v49[80] = v53;
      }
      KeReleaseMutex((PRKMUTEX)(v49[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL));
    }
  }
  else
  {
    v32 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x31667854u);
    v34 = PoolWithTag;
    v72 = PoolWithTag;
    v35 = *(_DWORD *)(a3 + 64);
    if ( v35 > 0xB4 )
      v35 = 180;
    memmove(PoolWithTag, (const void *)a3, v35);
    v74.Buffer = v34;
    v74.ByteLength = 180;
    v36 = 2 * (*(unsigned __int16 *)(a3 + 96) + *(unsigned __int16 *)(a3 + 88) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v37 = 1;
    if ( v36 > 0xB4 )
    {
      v75 = a3 + 180;
      v76 = v36 - 180;
      v37 = 2;
    }
    v34[28] = 0;
    *(_WORD *)v34 = 65;
    v38 = ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4;
    if ( v6 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL), 1u);
      v39 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL));
      v40 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL);
      if ( v39 )
      {
        ExReleaseResourceLite(v40);
        KeWaitForSingleObject((PVOID)(v62[3] + 856LL), Executive, 0, 0, 0LL);
        v32 = 1;
      }
      else
      {
        ExReleaseResourceLite(v40);
      }
    }
    v41 = TxfTransWriteLogArray(a2, &v74, v37, v38, a1, 0, 0, 0, 0LL);
    if ( v32 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 120LL) = v41;
        v42 = *(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL;
        v43 = *(_QWORD *)v42;
        v44 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v42 + 8LL) != v42
          || *v44 != v42
          || (*v44 = v43,
              *(_QWORD *)(v43 + 8) = v44,
              v45 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 104LL),
              v46 = v62,
              v47 = v62 + 79,
              v48 = (_QWORD *)v62[80],
              (_QWORD *)*v48 != v62 + 79) )
        {
          __fastfail(3u);
        }
        *v45 = v47;
        v45[1] = v48;
        *v48 = v45;
        v47[1] = v45;
      }
      else
      {
        v46 = v62;
      }
      KeReleaseMutex((PRKMUTEX)(v46[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 320LL) + 136LL));
    }
    ExFreePoolWithTag(v34, 0);
  }
}
