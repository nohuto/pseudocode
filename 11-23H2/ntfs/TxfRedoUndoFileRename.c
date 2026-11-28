/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C0293B60
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C028D0EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0030488 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0069A78 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0069CB0 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C0281360 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0285A20 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289434 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DC7C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E44C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        __int64 a2,
        char a3,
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
  char v32; // dl
  __int64 v33; // r8
  char *v34; // rdx
  char v35; // r12
  __int64 v36; // r8
  char v37; // r15
  char *v38; // rdx
  char v39; // al
  __int64 v40; // rbx
  char v41; // dl
  unsigned int v42; // ecx
  ULONGLONG ullOffset; // rax
  int v44; // [rsp+28h] [rbp-190h]
  char v45; // [rsp+60h] [rbp-158h]
  char v47; // [rsp+62h] [rbp-156h] BYREF
  char v48; // [rsp+63h] [rbp-155h]
  char v49; // [rsp+64h] [rbp-154h]
  char v50; // [rsp+65h] [rbp-153h]
  NTSTATUS Status[2]; // [rsp+68h] [rbp-150h] BYREF
  char v52; // [rsp+70h] [rbp-148h]
  _QWORD *v53; // [rsp+78h] [rbp-140h] BYREF
  __int64 v54; // [rsp+80h] [rbp-138h]
  _QWORD *v55; // [rsp+88h] [rbp-130h] BYREF
  __int64 v56; // [rsp+90h] [rbp-128h] BYREF
  __int64 v57; // [rsp+98h] [rbp-120h] BYREF
  CLFS_LSN v58; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-110h]
  CLFS_LSN *v60; // [rsp+B0h] [rbp-108h]
  void *v61; // [rsp+B8h] [rbp-100h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-F8h]
  HANDLE *v63; // [rsp+C8h] [rbp-F0h]
  HANDLE *v64; // [rsp+D0h] [rbp-E8h]
  __int64 v65; // [rsp+D8h] [rbp-E0h]
  _OWORD v66[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v67; // [rsp+130h] [rbp-88h] BYREF
  __int64 v68; // [rsp+140h] [rbp-78h]
  int v69; // [rsp+148h] [rbp-70h]
  __int64 v70; // [rsp+150h] [rbp-68h]
  int v71; // [rsp+158h] [rbp-60h]
  __int64 v72; // [rsp+160h] [rbp-58h]
  unsigned int v73; // [rsp+168h] [rbp-50h]

  v62 = (__int64)a6;
  v65 = a1;
  v64 = a7;
  v63 = a8;
  v11 = 0;
  v61 = 0LL;
  *(_QWORD *)Status = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v49 = 8;
  v50 = 8;
  v47 = 0;
  v48 = 0;
  v12 = 0LL;
  v54 = 0LL;
  v58.ullOffset = 0LL;
  if ( a3 || (v45 = 0, a6) )
    v45 = 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, (__int64 *)(a4 + 168), 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, (__int64 *)(a4 + 80), 0LL, a4 + 96, 0);
    return;
  }
  v13 = a6;
  if ( !a6 )
    v13 = a5;
  v60 = v13;
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a4, (__int64 *)(a4 + 80), 0LL, 2, 0, 0LL, Status, &v57);
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a4, (__int64 *)(a4 + 168), 0LL, 2, 0, 0LL, &v61, &v56);
  if ( v56 )
    v59 = *(_QWORD *)(v56 + 24);
  else
    v59 = 0LL;
  if ( v57 )
    v14 = *(_QWORD *)(v57 + 24);
  else
    v14 = 0LL;
  if ( v57 )
  {
    v15 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            *(void **)Status,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v44,
            a7,
            (PVOID *)&v53);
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
        NtfsStatusTraceAndDebugInternal(a1, Status[0], 0x316AD0u);
      }
      ExRaiseStatus(v21);
    }
    if ( v53 )
      v12 = v53[3];
  }
  v22 = v11;
  if ( v56 )
  {
    v23 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v61,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v44,
            v63,
            (PVOID *)&v55);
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
        NtfsStatusTraceAndDebugInternal(a1, Status[0], 0x316AF5u);
      }
      ExRaiseStatus(v29);
    }
    if ( v55 )
      v30 = v55[3];
    else
      v30 = 0LL;
    v54 = v30;
  }
  Status[0] = v22;
  if ( v53 && (Status[0] = v22, v55) )
  {
    if ( *(_QWORD *)(v53[4] + 72LL) == *(_QWORD *)(v55[4] + 72LL) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v31 = v64;
      ZwClose(*v64);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *v31 = 0LL;
      v53 = 0LL;
      v12 = 0LL;
      v22 = -1073741772;
    }
  }
  else
  {
    v22 = Status[0];
  }
  v32 = v45;
  if ( v59 && v14 )
  {
    if ( v45 )
    {
      if ( v12 || !v54 )
        goto LABEL_98;
    }
    else if ( !v12 || v54 )
    {
      goto LABEL_98;
    }
    v48 = 1;
    if ( v59 == v14 && (v12 && *(_DWORD *)(v12 + 248) == 128 || v54 && *(_DWORD *)(v54 + 248) == 128) )
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
    v47 = 1;
    v32 = v45;
  }
LABEL_98:
  if ( v57 )
  {
    if ( v54 && (*(_DWORD *)(*(_QWORD *)(v54 + 176) + 4LL) & 0x40000) != 0 )
      v33 = (__int64)v55;
    else
      v33 = 0LL;
    if ( v32 )
      v34 = (char *)TxfData + 160;
    else
      v34 = (char *)TxfData + 192;
    v35 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v34,
            v22,
            v57,
            v33,
            (__int64)v53,
            (_QWORD *)(a4 + 8),
            v60,
            a3,
            v62 != 0,
            &v47);
    v52 = v35;
    if ( !v48 )
    {
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 176) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 176), 0);
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
    }
  }
  else
  {
    v35 = v49;
  }
  if ( v56 )
  {
    if ( v12 && (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x40000) != 0 )
      v36 = (__int64)v53;
    else
      v36 = 0LL;
    v37 = v45;
    if ( v45 )
      v38 = (char *)TxfData + 192;
    else
      v38 = (char *)TxfData + 160;
    v39 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v38,
            v11,
            v56,
            v36,
            (__int64)v55,
            (_QWORD *)(a4 + 8),
            v60,
            a3,
            v62 != 0,
            &v47);
  }
  else
  {
    v37 = v45;
    v39 = v50;
  }
  if ( v39 != v35 || v35 == 2 || a3 && v35 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27524, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316B85u);
    ExRaiseStatus(-1073741566);
  }
  if ( v35 == 8 )
    goto LABEL_150;
  v40 = v59;
  if ( !*(_QWORD *)(*(_QWORD *)(v59 + 176) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v59, a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v14, a2, 0LL);
  v41 = a3;
  if ( a3 )
  {
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 4, 1) )
    {
      memset(v66, 0, sizeof(v66));
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v14 + 176));
      if ( v14 != v40 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v40 + 176));
      v66[0] = *(_OWORD *)a4;
      v66[1] = *(_OWORD *)(a4 + 16);
      v66[2] = *(_OWORD *)(a4 + 32);
      v66[3] = *(_OWORD *)(a4 + 48);
      v66[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v66[0]) = 65;
      v67.Buffer = v66;
      v67.ByteLength = 80;
      v68 = a4 + 168;
      v69 = 88;
      v70 = a4 + 80;
      v71 = 88;
      v72 = a4 + 256;
      v42 = *(_DWORD *)(a4 + 68);
      v73 = v42 - 256;
      if ( v42 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27642, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316BFBu);
        ExRaiseStatus(-1073741566);
      }
      v58 = TxfTransWriteLogArray(a2, &v67, 4u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v40 + 176) + 320LL), (_QWORD *)(a2 + 336));
      if ( v14 != v40 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 320LL), (_QWORD *)(a2 + 344));
      v41 = a3;
      goto LABEL_147;
    }
    ullOffset = *(_QWORD *)(a2 + 296);
    v41 = a3;
  }
  else
  {
    ullOffset = v60->ullOffset;
  }
  v58.ullOffset = ullOffset;
LABEL_147:
  LOBYTE(v44) = v41;
  if ( v37 )
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 184), a4 + 96, v44, &v58, v56, v57, (__int64)v55, 0LL);
  else
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 96), a4 + 184, v44, &v58, v57, v56, (__int64)v53, 0LL);
LABEL_150:
  if ( v47 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
}
