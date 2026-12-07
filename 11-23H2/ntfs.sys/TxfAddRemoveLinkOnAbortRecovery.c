/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery
 * Callers:
 *     TxfRedoAddFileName
 *     TxfRedoDeleteFile
 *     TxfUndoAddFileName
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoAddRemoveNameWork
 *     TxfDoTempTxLock
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenFileCheckId
 *     TxfRaiseOnTempTransLock
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        char *a7,
        HANDLE *a8,
        _QWORD *a9)
{
  bool v13; // zf
  bool v14; // r12
  __int64 v15; // r13
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rdx
  char v25; // bl
  __int64 v26; // rbx
  unsigned int v27; // ecx
  ULONGLONG Internal; // rax
  int v30; // [rsp+28h] [rbp-160h]
  int v31; // [rsp+28h] [rbp-160h]
  _BYTE v32[8]; // [rsp+60h] [rbp-128h] BYREF
  void *v33; // [rsp+68h] [rbp-120h] BYREF
  ULONGLONG v34; // [rsp+70h] [rbp-118h] BYREF
  __int64 v35; // [rsp+78h] [rbp-110h] BYREF
  __int64 v36; // [rsp+80h] [rbp-108h] BYREF
  __int64 v37; // [rsp+88h] [rbp-100h] BYREF
  CLFS_LSN *v38; // [rsp+90h] [rbp-F8h]
  char *v39; // [rsp+98h] [rbp-F0h]
  HANDLE *v40; // [rsp+A0h] [rbp-E8h]
  __int64 v41; // [rsp+A8h] [rbp-E0h]
  _OWORD v42[5]; // [rsp+B0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v43; // [rsp+100h] [rbp-88h] BYREF
  __int64 v44; // [rsp+110h] [rbp-78h]
  int v45; // [rsp+118h] [rbp-70h]
  void **v46; // [rsp+120h] [rbp-68h]
  int v47; // [rsp+128h] [rbp-60h]
  __int64 v48; // [rsp+130h] [rbp-58h]
  unsigned int v49; // [rsp+138h] [rbp-50h]

  v41 = a1;
  v38 = plsn2;
  v39 = a7;
  v40 = a8;
  v33 = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v32[0] = 0;
  v34 = 0LL;
  if ( a4 || a5 )
  {
    v13 = *(_DWORD *)(a3 + 4) == 3;
  }
  else
  {
    v13 = *(_DWORD *)(a3 + 4) == 2;
  }
  v14 = v13;
  TxfOpenFileCheckId(
    (_LIST_ENTRY *)a1,
    (PRTL_AVL_TABLE *)a2,
    a3,
    (__int64 *)(a3 + 80),
    0LL,
    5,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    a9,
    &v36);
  TxfOpenFileCheckId((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v33, &v35);
  v15 = v35;
  if ( v35 )
  {
    v17 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v33,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            v30,
            v40,
            (PVOID *)&v37);
    v18 = v17;
    if ( v17 < 0 && v17 != -1073741772 && v17 != -1073741766 && v17 != -1072103368 )
    {
      if ( v17 == -1073741801
        || (v19 = (unsigned int)(v17 + 1073741697), (unsigned int)v19 <= 0x22)
        && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v18 == -1072037845
             || v18 == -1073741202
             || v18 == -1073741435
             || v18 == -1073741496
             || (v21 = v18 + 1073741667, (unsigned int)v21 <= 0x23) && (v22 = 0x800000041LL, _bittest64(&v22, v21))
             || v18 + 1073741811 <= 0x15 && (v23 = 2097219, _bittest(&v23, v18 + 1073741811))
             || v18 == -2147483626
             || v18 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && v18 < 0xFFFFFFED
        && v18 != -1073741802
        && v18 != -1073741807
        && v18 + 2147483643 > 1
        && v18 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v18, 0x315D5Bu);
      }
      ExRaiseStatus(v18);
    }
    if ( v14 )
    {
      v24 = (char *)TxfData + 160;
    }
    else
    {
      v24 = (char *)TxfData + 192;
    }
    v25 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, v17, v15, v36, v37, (_QWORD *)(a3 + 8), v38, a4, a5, v32);
    if ( v25 != 4 && v32[0] )
    {
      NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    }
    if ( v25 == 2 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23934, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_72;
      }
      v16 = 3235199;
LABEL_71:
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, v16);
LABEL_72:
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    if ( v25 != 4 )
    {
      if ( v25 != 8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x315D8Eu);
        }
        ExRaiseStatus(STATUS_UNSUCCESSFUL);
      }
      return 0LL;
    }
    v26 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v26 + 176) + 328LL) )
    {
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v15 + 24), a2, 0LL);
    }
    if ( a4 )
    {
      LODWORD(v35) = !v14 + 2;
      if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, v35, 1) )
      {
        memset(v42, 0, sizeof(v42));
        LODWORD(v33) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v26 + 176));
        v42[0] = *(_OWORD *)a3;
        v42[1] = *(_OWORD *)(a3 + 16);
        v42[2] = *(_OWORD *)(a3 + 32);
        v42[3] = *(_OWORD *)(a3 + 48);
        v42[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v42[0]) = 65;
        DWORD1(v42[0]) = v35;
        v43.Buffer = v42;
        v43.ByteLength = 80;
        v44 = a3 + 80;
        v45 = 112;
        LODWORD(v33) = 0;
        v46 = &v33;
        v47 = 4;
        v48 = a3 + 196;
        v27 = *(_DWORD *)(a3 + 68);
        v49 = v27 - 196;
        if ( v27 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            24048,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x315DF1u);
          }
          ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
        }
        v34 = TxfTransWriteLogArray(a2, &v43, 4u, ~(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 328LL), (_QWORD *)(a2 + 336));
        goto LABEL_64;
      }
      Internal = *(_QWORD *)(a2 + 296);
    }
    else
    {
      Internal = v38->Internal;
    }
    v34 = Internal;
LABEL_64:
    LOBYTE(v31) = a4;
    if ( v14 )
    {
      TxfDoAddRemoveNameWork(a1, a2, a3, 0LL, a3 + 112, v31, &v34, 0LL, v15, v36, v39);
    }
    else
    {
      TxfDoAddRemoveNameWork(a1, a2, a3, (_WORD *)(a3 + 112), 0LL, v31, &v34, v15, 0LL, v37, v39);
    }
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    return 0LL;
  }
  if ( a4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23841, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_72;
    }
    v16 = 3235106;
    goto LABEL_71;
  }
  if ( v36 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v36 + 24) + 176LL) + 240LL), plsn2) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23860, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_72;
    }
    v16 = 3235125;
    goto LABEL_71;
  }
  return 0LL;
}
