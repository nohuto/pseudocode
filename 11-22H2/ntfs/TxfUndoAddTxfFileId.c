/*
 * XREFs of TxfUndoAddTxfFileId @ 0x1C028236C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C028D2EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005580C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065114 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0280EB8 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0285C20 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, _QWORD *a5, __int64 a6)
{
  int v8; // ebx
  const CLFS_LSN *v9; // rsi
  char v10; // r12
  char v11; // r15
  __int64 *v12; // r14
  __int64 v13; // rcx
  int v15; // ebx
  int v16; // edx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // ecx
  const char *v24; // rax
  int v25; // eax
  __int64 ullOffset; // rdx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-C8h]
  int v28; // [rsp+28h] [rbp-C0h]
  __int64 v29; // [rsp+78h] [rbp-70h] BYREF
  __int64 v30; // [rsp+80h] [rbp-68h] BYREF
  __int64 v31; // [rsp+88h] [rbp-60h] BYREF
  const CLFS_LSN *v32; // [rsp+90h] [rbp-58h]
  int v33[2]; // [rsp+98h] [rbp-50h]
  __int64 *v34; // [rsp+A0h] [rbp-48h]
  __int64 v36; // [rsp+F8h] [rbp+10h]

  v8 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = *(__int64 **)(a2 + 208);
  v34 = v12;
  ExAcquireFastMutex((PFAST_MUTEX)(v12[3] + 472));
  *(_QWORD *)v33 = a3 + 8;
  if ( v12[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v13, &txfidsup_c1801, "TxfUndoAddTxfFileId", v12, v12 + 84);
    }
    v8 = -1072103418;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x270711u);
    v9 = v32;
    v10 = 0;
    v11 = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v12[3] + 472));
  if ( v8 < 0 )
    return (unsigned int)v8;
  v15 = a2;
  if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v30, &v29) >= 0 )
  {
    v36 = *(_QWORD *)(v29 + 24);
    v8 = TxfOpenByNameInParentWithHandle(
           a1,
           v15,
           v30,
           (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
           *(_WORD *)(a3 + 96),
           v28,
           a6,
           (__int64)&v31);
    NtfsAcquireSharedVcb(a1, v12[2], 0);
    if ( v31 )
    {
      v9 = *(const CLFS_LSN **)(*(_QWORD *)(v31 + 24) + 176LL);
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v36, 0);
    v16 = TxfComputeChildOpenResultCode(v8, v9, *(const CLFS_LSN **)(v36 + 176), *(_QWORD **)v33, a4);
    if ( (unsigned __int16)v16 != 529 && (unsigned __int16)v16 != 548 )
    {
      if ( (unsigned __int16)v16 == 642 || (unsigned __int16)v16 == 2178 )
      {
        if ( v8 == -1072103368 )
          goto LABEL_40;
        v10 = 1;
      }
      else if ( (unsigned __int16)v16 != 4608 )
      {
        if ( (unsigned __int16)v16 == 0x2000 )
        {
          if ( v8 == -1073741801
            || (v18 = (unsigned int)(v8 + 1073741697), (unsigned int)v18 <= 0x22)
            && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v8 == -1072037845
                 || v8 == -1073741202
                 || v8 == -1073741435
                 || v8 == -1073741496
                 || (v20 = (unsigned int)(v8 + 1073741667), (unsigned int)v20 <= 0x23)
                 && (v21 = 0x800000041LL, _bittest64(&v21, v20))
                 || (unsigned int)(v8 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v8 + 1073741811))
                 || v8 == -2147483626
                 || v8 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          goto LABEL_54;
        }
        v11 = 1;
      }
    }
    if ( !v11 )
    {
      v8 = 0;
      if ( v10 )
      {
        if ( !a5 || (v25 = 2, (*(_DWORD *)(*(_QWORD *)(v36 + 176) + 4LL) & 0x200000) != 0) )
          v25 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)(v36 + 176),
          v17,
          0LL,
          (__int64)plsn2,
          0,
          v25,
          0LL,
          0LL,
          a5,
          0LL,
          0LL,
          0LL);
        TxfClearTxfDataAttribute(a1, (__int64)v9);
        ullOffset = v9[39].ullOffset;
        if ( ullOffset != *(_QWORD *)(*(_QWORD *)(ullOffset + 16) + 6328LL) )
          TxfAddTxfDataAttribute(
            a1,
            ullOffset,
            (__int64)v9,
            0,
            *(_DWORD *)(ullOffset + 88) == v9[1].offset.idxRecord,
            0,
            0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_54;
    }
LABEL_40:
    v23 = -1073741566;
    if ( v16 )
      v23 = v16;
    v24 = "CCORC";
    if ( !v16 )
      v24 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1990, v24, v23);
    v8 = -1073741566;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2707C7u);
LABEL_54:
    NtfsReleaseVcb(a1, v12[2]);
    return (unsigned int)v8;
  }
  return 0LL;
}
