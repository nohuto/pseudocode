/*
 * XREFs of TxfUndoAddTxfFileId @ 0x1C02747C8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0273370 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, __int64 *a5, __int64 a6)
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
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  int v21; // ecx
  const char *v22; // rax
  __int64 v23; // rdx
  int v24; // eax
  __int64 ullOffset; // rdx
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-C8h]
  int v27; // [rsp+28h] [rbp-C0h]
  __int64 v28; // [rsp+78h] [rbp-70h] BYREF
  __int64 v29; // [rsp+80h] [rbp-68h] BYREF
  __int64 v30; // [rsp+88h] [rbp-60h] BYREF
  const CLFS_LSN *v31; // [rsp+90h] [rbp-58h]
  int v32[2]; // [rsp+98h] [rbp-50h]
  __int64 *v33; // [rsp+A0h] [rbp-48h]
  __int64 v35; // [rsp+F8h] [rbp+10h]

  v8 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v9 = 0LL;
  v31 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = *(__int64 **)(a2 + 208);
  v33 = v12;
  ExAcquireFastMutex((PFAST_MUTEX)(v12[3] + 472));
  *(_QWORD *)v32 = a3 + 8;
  if ( v12[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v13, &txfidsup_c1801, "TxfUndoAddTxfFileId", v12, v12 + 84);
    }
    v8 = -1072103418;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x270711u);
    v9 = v31;
    v10 = 0;
    v11 = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v12[3] + 472));
  if ( v8 < 0 )
    return (unsigned int)v8;
  v15 = a2;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v29, &v28) >= 0 )
  {
    v35 = *(_QWORD *)(v28 + 24);
    v8 = TxfOpenByNameInParentWithHandle(
           a1,
           v15,
           v29,
           (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
           *(_WORD *)(a3 + 96),
           v27,
           a6,
           (__int64)&v30);
    NtfsAcquireSharedVcb(a1, v12[2], 0);
    if ( v30 )
    {
      v9 = *(const CLFS_LSN **)(*(_QWORD *)(v30 + 24) + 176LL);
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v35, 0);
    v16 = TxfComputeChildOpenResultCode(v8, v9, *(const CLFS_LSN **)(v35 + 176), *(_QWORD **)v32, a4);
    v18 = (unsigned int)(unsigned __int16)v16 - 529;
    if ( (unsigned __int16)v16 != 529 )
    {
      v18 = (unsigned int)(unsigned __int16)v16 - 548;
      if ( (unsigned __int16)v16 != 548 )
      {
        v18 = (unsigned int)(unsigned __int16)v16 - 642;
        if ( (unsigned __int16)v16 == 642
          || (v18 = (unsigned int)(unsigned __int16)v16 - 2178, (unsigned __int16)v16 == 2178) )
        {
          if ( v8 == -1072103368 )
            goto LABEL_40;
          v10 = 1;
        }
        else
        {
          v18 = (unsigned int)(unsigned __int16)v16 - 4608;
          if ( (unsigned __int16)v16 != 4608 )
          {
            if ( (unsigned __int16)v16 == 0x2000 )
            {
              if ( v8 == -1073741801
                || (v19 = (unsigned int)(v8 + 1073741697), (unsigned int)v19 <= 0x22)
                && (v18 = 0x408000001LL, _bittest64(&v18, v19)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v8 == -1072037845
                     || v8 == -1073741202
                     || v8 == -1073741435
                     || v8 == -1073741496
                     || (v20 = (unsigned int)(v8 + 1073741667), (unsigned int)v20 <= 0x23)
                     && (v18 = 0x800000041LL, _bittest64(&v18, v20))
                     || (unsigned int)(v8 + 1073741811) <= 0x15
                     && (v18 = 2097219LL, _bittest((const int *)&v18, v8 + 1073741811))
                     || v8 == -2147483626
                     || v8 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              goto LABEL_55;
            }
            v11 = 1;
          }
        }
      }
    }
    if ( !v11 )
    {
      v8 = 0;
      if ( v10 )
      {
        if ( !a5 || (v23 = *(_QWORD *)(v35 + 176), (*(_DWORD *)(v23 + 4) & 0x200000) != 0) )
        {
          v24 = 0;
          v23 = *(_QWORD *)(v35 + 176);
        }
        else
        {
          v24 = 2;
        }
        TxfUpdateTxfDataAttributeMembers(a1, v23, v17, 0LL, (__int64)plsn2, 0, v24, 0LL, 0LL, a5, 0LL, 0LL, 0LL);
        TxfClearTxfDataAttribute(a1, (__int64)v9);
        ullOffset = v9[39].ullOffset;
        if ( ullOffset != *(_QWORD *)(*(_QWORD *)(ullOffset + 16) + 6312LL) )
          TxfAddTxfDataAttribute(
            a1,
            ullOffset,
            (__int64)v9,
            0LL,
            *(_DWORD *)(ullOffset + 88) == v9[1].offset.idxRecord,
            0,
            0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_55;
    }
LABEL_40:
    v21 = -1073741566;
    if ( v16 )
      v21 = v16;
    v22 = "CCORC";
    if ( !v16 )
      v22 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1990, v22, v21);
    v8 = -1073741566;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2707C7u);
LABEL_55:
    NtfsReleaseVcb(v18, v12[2]);
    return (unsigned int)v8;
  }
  return 0LL;
}
