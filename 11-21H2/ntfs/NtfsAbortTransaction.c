/*
 * XREFs of NtfsAbortTransaction @ 0x1C01804C4
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C0250B2C (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C00346FC (TxfProcessTxfFcbCleanupList.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00D2B98 (NtfsProcessRollbackListPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     LfsReadLogRecord @ 0x1C0180300 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     NtfsCheckLogRecord @ 0x1C0183B9C (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0183F7C (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0265D24 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  __int64 v7; // rcx
  _QWORD **v8; // rdx
  __int64 v9; // rdx
  void *v10; // rcx
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rsi
  unsigned __int16 *v14; // rax
  unsigned __int16 v15; // r14
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r12d
  void *Src; // r15
  __int64 v21; // rsi
  char v22; // r14
  int v23; // ecx
  LARGE_INTEGER v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r9
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-C8h] BYREF
  int v30; // [rsp+88h] [rbp-C0h]
  ULONG BitMapBuffer[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v33[21]; // [rsp+A0h] [rbp-A8h] BYREF
  int v34; // [rsp+160h] [rbp+18h]
  char v35; // [rsp+168h] [rbp+20h]

  memset(v33, 0, 0x58uLL);
  v6 = *(_DWORD *)(a1 + 24);
  v7 = *(unsigned int *)(a1 + 16);
  if ( (v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v7, &restrsup_c471, a1, v6);
    v7 = *(unsigned int *)(a1 + 16);
  }
  if ( (v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    McTemplateU0pd_EtwWriteTransfer(v7, &restrsup_c478, a1, *(_DWORD *)(a1 + 24));
  v8 = (_QWORD **)(a1 + 224);
  if ( *v8 != v8 )
    NtfsProcessRollbackListPriv(a1, v8, 4u, 0LL);
  *(_DWORD *)(a1 + 16) &= ~4u;
  LOBYTE(v8) = 1;
  TxfProcessTxfFcbCleanupList(a1, (__int64)v8, 0LL, 0LL);
  LOBYTE(v9) = 1;
  TxfProcessCancelList(a1, v9);
  v10 = *(void **)(a1 + 408);
  if ( v10 )
  {
    TxfRestoreIsoSnapshots(v10);
    *(_QWORD *)(a1 + 408) = 0LL;
  }
  if ( a3 )
  {
    v11 = *(unsigned __int16 **)(a2 + 1272);
    v12 = a3 - (_DWORD)v11;
    if ( (v11[3] & 1) != 0 )
      v12 = (v12 - 24) / *v11 + 1;
    *(_DWORD *)(a1 + 24) = v12;
    v13 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v14 = *(unsigned __int16 **)(a2 + 1272);
    v34 = *v14;
    v15 = v14[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v16 = *(unsigned __int16 **)(a2 + 1272);
    v34 = *v16;
    v15 = v16[3];
    v17 = *(unsigned int *)(a1 + 24);
    if ( (v15 & 1) != 0 )
      v18 = (__int64)v16 + (unsigned int)*v16 * ((_DWORD)v17 - 1) + 24;
    else
      v18 = (__int64)v16 + v17;
    v13 = *(_QWORD *)(v18 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    v12 = *(_DWORD *)(a1 + 24);
  }
  v35 = v15;
  v32 = v13;
  v19 = 0;
  if ( v12 != v6 )
    v19 = v6;
  Src = 0LL;
  if ( v13 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v13, 1, v33, (_DWORD *)(a1 + 440));
    do
    {
      *(_QWORD *)BitMapBuffer = 0LL;
      v21 = v33[9];
      v33[12] = v33[9];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v33,
                               v33[9],
                               v33[8],
                               HIDWORD(v33[7]),
                               v34,
                               v15,
                               a1 + 440) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966717, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E027DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E027Du);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966717LL);
      }
      if ( *(_WORD *)(v21 + 2) )
      {
        v29 = 0LL;
        v22 = 0;
        OpenAttributeForRestart(a1, a2, v21, &v29);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v29 + 176) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v29, 0);
          v22 = 1;
        }
        v23 = *(unsigned __int16 *)(v21 + 10);
        v30 = v23;
        if ( !BYTE2(v33[10]) )
          Src = (void *)(v21 + *(unsigned __int16 *)(v21 + 8));
        LODWORD(Size) = v23;
        DoAction(a1, Src, Size, v33[8], 0LL, v29, (__int64)&Bcb, BitMapBuffer);
        v24 = NtfsWriteLog(
                a1,
                v29,
                Bcb,
                *(unsigned __int16 *)(v21 + 2),
                (__int64 *)Src,
                v30,
                1,
                &v33[5],
                *(unsigned __int16 *)(v21 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v21 + 20) << 9)
              + (*(_QWORD *)(v21 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v21 + 16),
                *(_WORD *)(v21 + 18),
                *(unsigned __int16 *)(v21 + 14) << *(_DWORD *)(a2 + 488));
        Src = 0LL;
        if ( *(_QWORD *)BitMapBuffer )
          **(_QWORD **)BitMapBuffer = v24.QuadPart;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v22 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v29 + 176), 0);
        LOBYTE(v15) = v35;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), v33, &v32, a1 + 440) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(v25) = 1;
      NtfsProcessNewLengthQueue(a1, v25);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v33);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a1, a2 + 1064, *(_DWORD *)(a1 + 24), v26);
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5392), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  *(_DWORD *)(a1 + 24) = v19;
}
