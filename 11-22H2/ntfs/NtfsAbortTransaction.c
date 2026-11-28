/*
 * XREFs of NtfsAbortTransaction @ 0x1C0155AE8
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C02588D0 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C026A608 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfProcessCancelList @ 0x1C0025348 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0025574 (TxfProcessTxfFcbCleanupList.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0155A74 (NtfsProcessRollbackListPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0156060 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0156200 (LfsReadNextLogRecord.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     DoAction @ 0x1C0156774 (DoAction.c)
 *     LfsTerminateLogQuery @ 0x1C0159954 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159A78 (LfsReadLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C026F374 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C027BC7C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  _QWORD **v8; // rdx
  void *v9; // rcx
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rsi
  unsigned __int16 *v13; // rax
  unsigned __int16 v14; // r14
  unsigned __int16 *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r12d
  void *Src; // r15
  __int64 v20; // rsi
  char v21; // r14
  int v22; // ecx
  LARGE_INTEGER v23; // rax
  __int64 v24; // rdx
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-C8h] BYREF
  int v28; // [rsp+88h] [rbp-C0h]
  ULONG BitMapBuffer[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v31[21]; // [rsp+A0h] [rbp-A8h] BYREF
  int v32; // [rsp+160h] [rbp+18h]
  char v33; // [rsp+168h] [rbp+20h]

  memset(v31, 0, 0x58uLL);
  v7 = *(_DWORD *)(a1 + 24);
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v6, &restrsup_c471, a1, v7);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v6, &restrsup_c478, a1, *(_DWORD *)(a1 + 24));
  }
  v8 = (_QWORD **)(a1 + 272);
  if ( *v8 != v8 )
    NtfsProcessRollbackListPriv(a1, v8, 4, 0LL);
  *(_DWORD *)(a1 + 16) &= ~4u;
  LOBYTE(v8) = 1;
  TxfProcessTxfFcbCleanupList(a1, (__int64)v8, 0LL, 0LL);
  TxfProcessCancelList(a1, 1);
  v9 = *(void **)(a1 + 416);
  if ( v9 )
  {
    TxfRestoreIsoSnapshots(v9);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a3 )
  {
    v10 = *(unsigned __int16 **)(a2 + 1272);
    v11 = a3 - (_DWORD)v10;
    if ( (v10[3] & 1) != 0 )
      v11 = (v11 - 24) / *v10 + 1;
    *(_DWORD *)(a1 + 24) = v11;
    v12 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v13 = *(unsigned __int16 **)(a2 + 1272);
    v32 = *v13;
    v14 = v13[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v15 = *(unsigned __int16 **)(a2 + 1272);
    v32 = *v15;
    v14 = v15[3];
    v16 = *(unsigned int *)(a1 + 24);
    if ( (v14 & 1) != 0 )
      v17 = (__int64)v15 + (unsigned int)*v15 * ((_DWORD)v16 - 1) + 24;
    else
      v17 = (__int64)v15 + v16;
    v12 = *(_QWORD *)(v17 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  }
  v33 = v14;
  v30 = v12;
  v18 = 0;
  if ( *(_DWORD *)(a1 + 24) != v7 )
    v18 = v7;
  Src = 0LL;
  if ( v12 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v12, 1LL, v31, a1 + 448);
    do
    {
      *(_QWORD *)BitMapBuffer = 0LL;
      v20 = v31[9];
      v31[12] = v31[9];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v31,
                               v31[9],
                               v31[8],
                               HIDWORD(v31[7]),
                               v32,
                               v14,
                               a1 + 448) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966717, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E027DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E027Du);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966717LL);
      }
      if ( *(_WORD *)(v20 + 2) )
      {
        v27 = 0LL;
        v21 = 0;
        OpenAttributeForRestart(a1, a2, v20, &v27);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v27, 0);
          v21 = 1;
        }
        v22 = *(unsigned __int16 *)(v20 + 10);
        v28 = v22;
        if ( !BYTE2(v31[10]) )
          Src = (void *)(v20 + *(unsigned __int16 *)(v20 + 8));
        LODWORD(Size) = v22;
        DoAction(a1, Src, Size, v31[8], 0LL, v27, (__int64)&Bcb, BitMapBuffer);
        v23 = NtfsWriteLog(
                a1,
                v27,
                Bcb,
                *(unsigned __int16 *)(v20 + 2),
                (__int64 *)Src,
                v28,
                1,
                &v31[5],
                *(unsigned __int16 *)(v20 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v20 + 20) << 9)
              + (*(_QWORD *)(v20 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v20 + 16),
                *(_WORD *)(v20 + 18),
                *(unsigned __int16 *)(v20 + 14) << *(_DWORD *)(a2 + 488));
        Src = 0LL;
        if ( *(_QWORD *)BitMapBuffer )
          **(_QWORD **)BitMapBuffer = v23.QuadPart;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v21 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v27 + 176), 0);
        LOBYTE(v14) = v33;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), v31, &v30, a1 + 448) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(v24) = 1;
      NtfsProcessNewLengthQueue(a1, v24);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v31);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a1, a2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5408), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  *(_DWORD *)(a1 + 24) = v18;
}
