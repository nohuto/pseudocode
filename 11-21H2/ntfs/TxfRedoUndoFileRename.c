/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C02866B4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002C1A8 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0066988 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C027C18C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0280814 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        CLFS_LSN *a2,
        unsigned __int8 a3,
        __int64 a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  int v11; // ebx
  __int64 v12; // r15
  CLFS_LSN *v13; // rax
  __int64 v14; // r13
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  NTSTATUS v21; // ebx
  int v22; // r12d
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  NTSTATUS v29; // ebx
  __int64 v30; // rax
  HANDLE *v31; // r15
  __int64 v32; // rcx
  char v33; // dl
  __int64 v34; // r8
  char *v35; // rdx
  char v36; // r12
  __int64 v37; // r8
  char v38; // r15
  char *v39; // rdx
  char v40; // al
  __int64 v41; // rbx
  char v42; // dl
  unsigned int v43; // ecx
  ULONGLONG v44; // rax
  int v45; // [rsp+28h] [rbp-190h]
  char v46; // [rsp+60h] [rbp-158h]
  __int16 v47; // [rsp+61h] [rbp-157h] BYREF
  __int16 v48; // [rsp+63h] [rbp-155h]
  char v49; // [rsp+65h] [rbp-153h]
  NTSTATUS Status[2]; // [rsp+68h] [rbp-150h] BYREF
  char v51; // [rsp+70h] [rbp-148h]
  __int64 v52; // [rsp+78h] [rbp-140h] BYREF
  __int64 v53; // [rsp+80h] [rbp-138h]
  _QWORD *v54; // [rsp+88h] [rbp-130h] BYREF
  __int64 v55; // [rsp+90h] [rbp-128h] BYREF
  __int64 v56; // [rsp+98h] [rbp-120h] BYREF
  __int64 ullOffset; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-110h]
  CLFS_LSN *v59; // [rsp+B0h] [rbp-108h]
  void *v60; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-F8h]
  HANDLE *v62; // [rsp+C8h] [rbp-F0h]
  HANDLE *v63; // [rsp+D0h] [rbp-E8h]
  __int64 v64; // [rsp+D8h] [rbp-E0h]
  _OWORD v65[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v66; // [rsp+130h] [rbp-88h] BYREF
  __int64 v67; // [rsp+140h] [rbp-78h]
  int v68; // [rsp+148h] [rbp-70h]
  __int64 v69; // [rsp+150h] [rbp-68h]
  int v70; // [rsp+158h] [rbp-60h]
  __int64 v71; // [rsp+160h] [rbp-58h]
  unsigned int v72; // [rsp+168h] [rbp-50h]

  v47 = a3;
  v61 = (__int64)a6;
  v64 = a1;
  v63 = a7;
  v62 = a8;
  v11 = 0;
  v60 = 0LL;
  *(_QWORD *)Status = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  v49 = 8;
  v48 = 2048;
  v12 = 0LL;
  v53 = 0LL;
  ullOffset = 0LL;
  if ( a3 || (v46 = 0, a6) )
    v46 = 1;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a4, (__int64 *)(a4 + 168), 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a4, (__int64 *)(a4 + 80), 0LL, a4 + 96, 0);
    return;
  }
  v13 = a6;
  if ( !a6 )
    v13 = a5;
  v59 = v13;
  TxfOpenFileCheckId(a1, (__int64)a2, a4, (__int64 *)(a4 + 80), 0LL, 2, 0, 0LL, Status, &v56);
  TxfOpenFileCheckId(a1, (__int64)a2, a4, (__int64 *)(a4 + 168), 0LL, 2, 0, 0LL, &v60, &v55);
  if ( v55 )
    v58 = *(_QWORD *)(v55 + 24);
  else
    v58 = 0LL;
  if ( v56 )
    v14 = *(_QWORD *)(v56 + 24);
  else
    v14 = 0LL;
  if ( v56 )
  {
    v15 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            *(void **)Status,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v45,
            a7,
            (PVOID *)&v52);
    v11 = v15;
    Status[0] = v15;
    if ( v15 < 0 && v15 != -1073741772 && v15 != -1073741766 && v15 != -1072103368 )
    {
      if ( v15 == -1073741801
        || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v18 = (unsigned int)(v11 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v21 = Status[0];
      if ( NtfsStatusDebugFlags
        && Status[0] < 0xFFFFFFED
        && Status[0] != -1073741802
        && Status[0] != -1073741807
        && (unsigned int)(Status[0] + 2147483643) > 1
        && Status[0] != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status[0], 0x316AD3u);
      }
      ExRaiseStatus(v21);
    }
    if ( v52 )
      v12 = *(_QWORD *)(v52 + 24);
  }
  v22 = v11;
  if ( v55 )
  {
    v23 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v60,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v45,
            v62,
            (PVOID *)&v54);
    v11 = v23;
    Status[0] = v23;
    if ( v23 < 0 && v23 != -1073741772 && v23 != -1073741766 && v23 != -1072103368 )
    {
      if ( v23 == -1073741801
        || (v24 = (unsigned int)(v23 + 1073741697), (unsigned int)v24 <= 0x22)
        && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v26 = (unsigned int)(v11 + 1073741667), (unsigned int)v26 <= 0x23)
             && (v27 = 0x800000041LL, _bittest64(&v27, v26))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v29 = Status[0];
      if ( NtfsStatusDebugFlags
        && Status[0] < 0xFFFFFFED
        && Status[0] != -1073741802
        && Status[0] != -1073741807
        && (unsigned int)(Status[0] + 2147483643) > 1
        && Status[0] != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status[0], 0x316AF8u);
      }
      ExRaiseStatus(v29);
    }
    if ( v54 )
      v30 = v54[3];
    else
      v30 = 0LL;
    v53 = v30;
  }
  Status[0] = v22;
  if ( v52 && (Status[0] = v22, v54) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v52 + 32) + 72LL) == *(_QWORD *)(v54[4] + 72LL) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v31 = v63;
      ZwClose(*v63);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *v31 = 0LL;
      v52 = 0LL;
      v12 = 0LL;
      v22 = -1073741772;
    }
  }
  else
  {
    v22 = Status[0];
  }
  v32 = v58;
  v33 = v46;
  if ( v58 && v14 )
  {
    if ( v46 )
    {
      if ( v12 || !v53 )
        goto LABEL_98;
    }
    else if ( !v12 || v53 )
    {
      goto LABEL_98;
    }
    LOBYTE(v48) = 1;
    if ( v58 == v14 && (v12 && *(_DWORD *)(v12 + 248) == 128 || v53 && *(_DWORD *)(v53 + 248) == 128) )
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
    HIBYTE(v47) = 1;
    v33 = v46;
  }
LABEL_98:
  if ( v56 )
  {
    if ( v53 && (*(_DWORD *)(*(_QWORD *)(v53 + 176) + 4LL) & 0x40000) != 0 )
      v34 = (__int64)v54;
    else
      v34 = 0LL;
    if ( v33 )
      v35 = (char *)TxfData + 160;
    else
      v35 = (char *)TxfData + 192;
    v36 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v35,
            v22,
            v56,
            v34,
            v52,
            (_QWORD *)(a4 + 8),
            v59,
            v47,
            v61 != 0,
            (_BYTE *)&v47 + 1);
    v51 = v36;
    if ( !(_BYTE)v48 )
    {
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 176) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 176), 0);
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
    }
  }
  else
  {
    v36 = HIBYTE(v48);
  }
  if ( v55 )
  {
    if ( v12 && (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x40000) != 0 )
      v37 = v52;
    else
      v37 = 0LL;
    v38 = v46;
    if ( v46 )
      v39 = (char *)TxfData + 192;
    else
      v39 = (char *)TxfData + 160;
    v40 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v39,
            v11,
            v55,
            v37,
            (__int64)v54,
            (_QWORD *)(a4 + 8),
            v59,
            v47,
            v61 != 0,
            (_BYTE *)&v47 + 1);
  }
  else
  {
    v38 = v46;
    v40 = v49;
  }
  if ( v40 != v36 || v36 == 2 || (_BYTE)v47 && v36 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27527, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316B88u);
    ExRaiseStatus(-1073741566);
  }
  if ( v36 == 8 )
    goto LABEL_150;
  v41 = v58;
  if ( !*(_QWORD *)(*(_QWORD *)(v58 + 176) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v58, (__int64)a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v14, (__int64)a2, 0LL);
  v42 = v47;
  if ( (_BYTE)v47 )
  {
    if ( !TxfAlreadyWroteClr(a1, a2, 4, 1) )
    {
      memset(v65, 0, sizeof(v65));
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v14 + 176));
      if ( v14 != v41 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v41 + 176));
      v65[0] = *(_OWORD *)a4;
      v65[1] = *(_OWORD *)(a4 + 16);
      v65[2] = *(_OWORD *)(a4 + 32);
      v65[3] = *(_OWORD *)(a4 + 48);
      v65[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v65[0]) = 65;
      v66.Buffer = v65;
      v66.ByteLength = 80;
      v67 = a4 + 168;
      v68 = 88;
      v69 = a4 + 80;
      v70 = 88;
      v71 = a4 + 256;
      v43 = *(_DWORD *)(a4 + 68);
      v72 = v43 - 256;
      if ( v43 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27645, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316BFEu);
        ExRaiseStatus(-1073741566);
      }
      ullOffset = TxfTransWriteLogArray(
                    (LONGLONG)a2,
                    &v66,
                    4u,
                    ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
                    a1,
                    0,
                    1,
                    0,
                    0LL).ullOffset;
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v41 + 176) + 320LL), (CLFS_LSN *)&a2[42].ullOffset);
      if ( v14 != v41 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL), (CLFS_LSN *)&a2[43].ullOffset);
      v42 = v47;
      goto LABEL_147;
    }
    v44 = a2[37].ullOffset;
    v42 = v47;
  }
  else
  {
    v44 = v59->ullOffset;
  }
  ullOffset = v44;
LABEL_147:
  LOBYTE(v45) = v42;
  if ( v38 )
    TxfDoAddRemoveNameWork(
      a1,
      (__int64)a2,
      a4,
      (_WORD *)(a4 + 184),
      a4 + 96,
      v45,
      &ullOffset,
      v55,
      v56,
      (__int64)v54,
      0LL);
  else
    TxfDoAddRemoveNameWork(a1, (__int64)a2, a4, (_WORD *)(a4 + 96), a4 + 184, v45, &ullOffset, v56, v55, v52, 0LL);
LABEL_150:
  if ( HIBYTE(v47) )
    NtfsReleaseVcb(v32, *(_QWORD *)(a1 + 96));
}
