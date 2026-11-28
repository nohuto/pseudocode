/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578
 * Callers:
 *     TxfRedoAddFileName @ 0x1C02819C8 (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1C028331C (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x1C028D914 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C028EA48 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C028EB50 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002C1A8 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0066988 (TxfDoTempTxLock.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C027C18C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        __int64 a7,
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
  __int64 v25; // rcx
  char v26; // bl
  __int64 v27; // rbx
  unsigned int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v32; // [rsp+28h] [rbp-160h]
  int v33; // [rsp+28h] [rbp-160h]
  int v34; // [rsp+40h] [rbp-148h]
  int v35; // [rsp+48h] [rbp-140h]
  _BYTE v36[8]; // [rsp+60h] [rbp-128h] BYREF
  void *v37; // [rsp+68h] [rbp-120h] BYREF
  __int64 ullOffset; // [rsp+70h] [rbp-118h] BYREF
  __int64 v39; // [rsp+78h] [rbp-110h] BYREF
  __int64 v40; // [rsp+80h] [rbp-108h] BYREF
  __int64 v41; // [rsp+88h] [rbp-100h] BYREF
  CLFS_LSN *v42; // [rsp+90h] [rbp-F8h]
  __int64 v43; // [rsp+98h] [rbp-F0h]
  HANDLE *v44; // [rsp+A0h] [rbp-E8h]
  __int64 v45; // [rsp+A8h] [rbp-E0h]
  _OWORD v46[5]; // [rsp+B0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v47; // [rsp+100h] [rbp-88h] BYREF
  __int64 v48; // [rsp+110h] [rbp-78h]
  int v49; // [rsp+118h] [rbp-70h]
  void **v50; // [rsp+120h] [rbp-68h]
  int v51; // [rsp+128h] [rbp-60h]
  __int64 v52; // [rsp+130h] [rbp-58h]
  unsigned int v53; // [rsp+138h] [rbp-50h]

  v45 = a1;
  v42 = plsn2;
  v43 = a7;
  v44 = a8;
  v37 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v36[0] = 0;
  ullOffset = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v14 = v13;
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 80), 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, &v40);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v37, &v39);
  v15 = v39;
  if ( v39 )
  {
    v17 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v37,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            v32,
            v44,
            (PVOID *)&v41);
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
        NtfsStatusTraceAndDebugInternal(a1, v18, 0x315D5Eu);
      }
      ExRaiseStatus(v18);
    }
    if ( v14 )
      v24 = (char *)TxfData + 160;
    else
      v24 = (char *)TxfData + 192;
    LOBYTE(v35) = a5;
    LOBYTE(v34) = a4;
    v26 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, (unsigned int)v17, v15, v40, v41, a3 + 8, v42, v34, v35, v36);
    if ( v26 != 4 && v36[0] )
      NtfsReleaseVcb(v25, *(_QWORD *)(a1 + 96));
    if ( v26 == 2 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23937, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v16 = 3235202;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, v16);
LABEL_72:
      ExRaiseStatus(-1073741566);
    }
    if ( v26 != 4 )
    {
      if ( v26 != 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x315D91u);
        ExRaiseStatus(-1073741823);
      }
      return 0LL;
    }
    v27 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v15 + 24), a2, 0LL);
    if ( a4 )
    {
      LODWORD(v39) = !v14 + 2;
      if ( !TxfAlreadyWroteClr(a1, a2, v39, 1) )
      {
        memset(v46, 0, sizeof(v46));
        LODWORD(v37) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v27 + 176));
        v46[0] = *(_OWORD *)a3;
        v46[1] = *(_OWORD *)(a3 + 16);
        v46[2] = *(_OWORD *)(a3 + 32);
        v46[3] = *(_OWORD *)(a3 + 48);
        v46[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v46[0]) = 65;
        DWORD1(v46[0]) = v39;
        v47.Buffer = v46;
        v47.ByteLength = 80;
        v48 = a3 + 80;
        v49 = 112;
        LODWORD(v37) = 0;
        v50 = &v37;
        v51 = 4;
        v52 = a3 + 196;
        v28 = *(_DWORD *)(a3 + 68);
        v53 = v28 - 196;
        if ( v28 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            24051,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315DF4u);
          ExRaiseStatus(-1073741566);
        }
        ullOffset = TxfTransWriteLogArray((LONGLONG)a2, &v47, 4u, ~(a2[2].offset.idxRecord >> 3) & 4, a1, 0, 1, 0, 0LL).ullOffset;
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL), (const CLFS_LSN *)&a2[42].ullOffset);
        goto LABEL_64;
      }
      v29 = a2[37].ullOffset;
    }
    else
    {
      v29 = v42->ullOffset;
    }
    ullOffset = v29;
LABEL_64:
    LOBYTE(v33) = a4;
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a3 + 112, v33, (__int64)&ullOffset, 0LL, v15, v40, v43);
    else
      TxfDoAddRemoveNameWork(a1, 0LL, v33, (__int64)&ullOffset, v15, 0LL, v41, v43);
    NtfsReleaseVcb(v30, *(_QWORD *)(a1 + 96));
    return 0LL;
  }
  if ( a4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23844, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_72;
    v16 = 3235109;
    goto LABEL_71;
  }
  if ( v40 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v40 + 24) + 176LL) + 232LL), plsn2) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23863, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_72;
    v16 = 3235128;
    goto LABEL_71;
  }
  return 0LL;
}
