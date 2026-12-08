/*
 * XREFs of TxfUndoModifySecurityFile
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfDoModifySecurityWork
 *     TxfLogModifySecurityRecord
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfUpdateTxfDataAttributeMembers
 */

char __fastcall TxfUndoModifySecurityFile(
        _LIST_ENTRY *a1,
        LONGLONG a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *a5,
        char a6)
{
  _UNKNOWN **Internal; // rax
  char v11; // r14
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  int v20; // ebx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // r13
  const CLFS_LSN *v28; // rcx
  CLFS_LSN *v29; // rbx
  __int64 v30; // r8
  __int64 v31; // r9
  int v33; // [rsp+20h] [rbp-A8h]
  CLFS_LSN v34; // [rsp+70h] [rbp-58h] BYREF
  __int64 v35; // [rsp+78h] [rbp-50h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+88h] [rbp-40h] BYREF
  __int64 v38; // [rsp+90h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  __int64 v40; // [rsp+E0h] [rbp+18h] BYREF

  Internal = &retaddr;
  v36 = 0LL;
  v34.Internal = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v35 = 0LL;
  v11 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    return (char)Internal;
  }
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    LODWORD(Internal) = TxfOpenFileCheckId(
                          a1,
                          (PRTL_AVL_TABLE *)a2,
                          a3,
                          (__int64 *)(a3 + 96),
                          0LL,
                          2,
                          0,
                          0LL,
                          &v37,
                          &v35);
    v12 = (int)Internal;
    if ( (int)Internal < 0 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "txftrans.c",
          33128,
          "Status",
          (_DWORD)Internal);
        if ( v12 == -1073741801
          || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
               && (v16 = 0x800000041LL, _bittest64(&v16, v15))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        LOBYTE(Internal) = NtfsStatusDebugFlags;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3244393;
LABEL_24:
          LOBYTE(Internal) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v18);
          return (char)Internal;
        }
      }
      return (char)Internal;
    }
    v36 = *(_QWORD *)(v35 + 24);
  }
  LODWORD(Internal) = TxfOpenFileCheckId(
                        a1,
                        (PRTL_AVL_TABLE *)a2,
                        a3,
                        (__int64 *)(a3 + 80),
                        0LL,
                        2,
                        *(_BYTE *)(a3 + 74) & 8,
                        0LL,
                        &v38,
                        &v40);
  v20 = (int)Internal;
  if ( (int)Internal >= 0 )
  {
    v26 = v40;
    v27 = *(_QWORD *)(*(_QWORD *)(v40 + 24) + 176LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr((__int64)a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 1) )
      {
        TxfLogModifySecurityRecord((__int64)a1, a2, 65, v27, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      }
      Internal = *(_UNKNOWN ***)(a2 + 296);
      v34.Internal = (ULONGLONG)Internal;
      goto LABEL_56;
    }
    v28 = (const CLFS_LSN *)(v27 + 240);
    v29 = a5;
    if ( a5 )
    {
      LOBYTE(Internal) = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v28, v19, (const CLFS_LSN *)(v27 + 240), a4, a5);
      if ( (_BYTE)Internal )
      {
        Internal = (_UNKNOWN **)v29->Internal;
LABEL_49:
        v34.Internal = (ULONGLONG)Internal;
        v26 = v40;
LABEL_56:
        v11 = 1;
LABEL_57:
        if ( v11 )
        {
          TxfDoModifySecurityWork((__int64)a1, v26, a3, 0, v36);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v27,
            v30,
            v31,
            v33,
            0,
            (*(_DWORD *)(v27 + 4) & 0x100000) == 0,
            &v34,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LOBYTE(Internal) = (unsigned __int8)NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        return (char)Internal;
      }
    }
    else
    {
      LOBYTE(Internal) = ClfsLsnLess(v28, a4);
      if ( (_BYTE)Internal )
      {
        Internal = (_UNKNOWN **)a4->Internal;
        goto LABEL_49;
      }
    }
    v26 = v40;
    goto LABEL_57;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
  {
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "txftrans.c",
      33176,
      "Status",
      (_DWORD)Internal);
    if ( v20 == -1073741801
      || (v21 = (unsigned int)(v20 + 1073741697), (unsigned int)v21 <= 0x22)
      && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v20 == -1072037845
           || v20 == -1073741202
           || v20 == -1073741435
           || v20 == -1073741496
           || (v23 = (unsigned int)(v20 + 1073741667), (unsigned int)v23 <= 0x23)
           && (v24 = 0x800000041LL, _bittest64(&v24, v23))
           || (unsigned int)(v20 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v20 + 1073741811))
           || v20 == -2147483626
           || v20 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    LOBYTE(Internal) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 3244441;
      goto LABEL_24;
    }
  }
  return (char)Internal;
}
