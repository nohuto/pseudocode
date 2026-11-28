/*
 * XREFs of TxfRedoAddTxfFileId @ 0x1C0274464
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C016B894 (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0273370 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C027369C (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfRedoAddTxfFileId(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4, __int64 a5)
{
  __int64 v8; // rdi
  const CLFS_LSN *v9; // r15
  _QWORD *v10; // r12
  __int64 v11; // rax
  __int64 v13; // r13
  unsigned int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // r14d
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  char matched; // al
  int v21; // ecx
  const char *v22; // rax
  int v23; // [rsp+28h] [rbp-80h]
  __int64 v24; // [rsp+58h] [rbp-50h] BYREF
  __int64 v25; // [rsp+60h] [rbp-48h]
  __int64 v26; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+C8h] [rbp+20h]

  plsn2 = a4;
  v25 = *(_QWORD *)(a2 + 208);
  v8 = v25;
  v27 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v25 + 24) + 472LL));
  v10 = (_QWORD *)(a3 + 8);
  v11 = *(_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(v25 + 688) < v11 )
    *(_QWORD *)(v25 + 688) = v11;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 472LL));
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v27, &v26) < 0 )
    return 0LL;
  v13 = *(_QWORD *)(v26 + 24);
  v14 = TxfOpenByNameInParentWithHandle(
          (_DWORD)a1,
          a2,
          v27,
          (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
          *(_WORD *)(a3 + 96),
          v23,
          a5,
          (__int64)&v24);
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v8 + 16), 0);
  if ( v24 )
  {
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v24 + 24) + 176LL);
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  }
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  v15 = TxfComputeChildOpenResultCode(v14, v9, *(const CLFS_LSN **)(v13 + 176), v10, plsn2);
  v17 = v15;
  if ( (unsigned __int16)v15 == 0x2000 )
  {
    if ( v14 == -1073741801
      || (v18 = v14 + 1073741697, (unsigned int)v18 <= 0x22) && (v16 = 0x408000001LL, _bittest64(&v16, v18)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v19 = v14 + 1073741667, (unsigned int)v19 <= 0x23) && (v16 = 0x800000041LL, _bittest64(&v16, v19))
           || v14 + 1073741811 <= 0x15 && (v16 = 2097219LL, _bittest((const int *)&v16, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_35;
  }
  matched = TxfGenericCCORCTableMatchColumns((_QWORD *)TxfData + 18, (unsigned __int16)v15, 6u, (v15 >> 15) & 6);
  if ( (matched & 2) != 0 )
  {
    v21 = -1073741566;
    if ( v17 )
      v21 = v17;
    v22 = "CCORC";
    if ( !v17 )
      v22 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2287, v22, v21);
    v14 = -1073741566;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2708F0u);
    goto LABEL_35;
  }
  if ( (matched & 4) != 0 )
  {
    TxfAddTxfFileIdInternal((__int64)a1, (__int64)v9, v13, v10, 1, (__int64)plsn2);
LABEL_34:
    v14 = 0;
    goto LABEL_35;
  }
  if ( (matched & 8) != 0 )
    goto LABEL_34;
LABEL_35:
  NtfsReleaseVcb(v16, *(_QWORD *)(v8 + 16));
  return v14;
}
