/*
 * XREFs of NtfsAbortTransaction
 * Callers:
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsProcessException
 *     NtfsTeardownFromLcb
 *     UndoPass
 * Callees:
 *     DoAction
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 *     LfsTerminateLogQuery
 *     McTemplateU0pd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsCommitCurrentTransaction
 *     NtfsFreeRestartTableIndex
 *     NtfsProcessNewLengthQueue
 *     NtfsProcessRollbackListPriv
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     OpenAttributeForRestart
 *     TxfProcessCancelList
 *     TxfProcessTxfFcbCleanupList
 *     TxfRestoreIsoSnapshots
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  _QWORD **v8; // rdx
  _QWORD *v9; // rcx
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rsi
  unsigned __int16 *v13; // rax
  unsigned __int16 v14; // r14
  unsigned __int16 *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r12d
  unsigned int *Src; // r15
  __int64 v20; // rsi
  char v21; // r14
  int v22; // ecx
  LARGE_INTEGER v23; // rax
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-C8h] BYREF
  int v27; // [rsp+88h] [rbp-C0h]
  ULONG BitMapBuffer[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v30[21]; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+160h] [rbp+18h]
  char v32; // [rsp+168h] [rbp+20h]

  memset(v30, 0, 0x58uLL);
  v7 = *(_DWORD *)(a1 + 24);
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v6, &restrsup_c474, a1, v7);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v6, &restrsup_c481, a1, *(_DWORD *)(a1 + 24));
  }
  v8 = (_QWORD **)(a1 + 272);
  if ( *v8 != v8 )
  {
    NtfsProcessRollbackListPriv(a1, v8, 4, 0LL);
  }
  *(_DWORD *)(a1 + 16) &= ~4u;
  TxfProcessTxfFcbCleanupList(a1, 1, 0, 0);
  TxfProcessCancelList(a1, 1);
  v9 = *(_QWORD **)(a1 + 416);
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
    {
      v11 = (v11 - 24) / *v10 + 1;
    }
    *(_DWORD *)(a1 + 24) = v11;
    v12 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v13 = *(unsigned __int16 **)(a2 + 1272);
    v31 = *v13;
    v14 = v13[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
    {
      return;
    }
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v15 = *(unsigned __int16 **)(a2 + 1272);
    v31 = *v15;
    v14 = v15[3];
    v16 = *(unsigned int *)(a1 + 24);
    if ( (v14 & 1) != 0 )
    {
      v17 = (__int64)v15 + (unsigned int)*v15 * ((_DWORD)v16 - 1) + 24;
    }
    else
    {
      v17 = (__int64)v15 + v16;
    }
    v12 = *(_QWORD *)(v17 + 24);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  }
  v32 = v14;
  v29 = v12;
  v18 = 0;
  if ( *(_DWORD *)(a1 + 24) != v7 )
  {
    v18 = v7;
  }
  Src = 0LL;
  if ( v12 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v12, 1, v30, (_DWORD *)(a1 + 448));
    do
    {
      *(_QWORD *)BitMapBuffer = 0LL;
      v20 = v30[9];
      v30[12] = v30[9];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v30,
              (unsigned __int16 *)v30[9],
              v30[8],
              HIDWORD(v30[7]),
              v31,
              v14,
              (_DWORD *)(a1 + 448)) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE7001E0280LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0280LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0280u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1966720LL);
      }
      if ( *(_WORD *)(v20 + 2) )
      {
        v26 = 0LL;
        v21 = 0;
        OpenAttributeForRestart((_LIST_ENTRY *)a1, a2, v20, (__int64 **)&v26);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
          v21 = 1;
        }
        v22 = *(unsigned __int16 *)(v20 + 10);
        v27 = v22;
        if ( !BYTE2(v30[10]) )
        {
          Src = (unsigned int *)(v20 + *(unsigned __int16 *)(v20 + 8));
        }
        LODWORD(Size) = v22;
        DoAction(
          a1,
          a2,
          v20,
          *(unsigned __int16 *)(v20 + 2),
          Src,
          Size,
          v30[8],
          0LL,
          (unsigned __int16 *)v26,
          &Bcb,
          BitMapBuffer);
        v23 = NtfsWriteLog(
                a1,
                v26,
                Bcb,
                *(unsigned __int16 *)(v20 + 2),
                (unsigned __int64 *)Src,
                v27,
                1,
                &v30[5],
                *(unsigned __int16 *)(v20 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v20 + 20) << 9)
              + (*(_QWORD *)(v20 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v20 + 16),
                *(_WORD *)(v20 + 18),
                *(unsigned __int16 *)(v20 + 14) << *(_DWORD *)(a2 + 488));
        Src = 0LL;
        if ( *(_QWORD *)BitMapBuffer )
        {
          **(_QWORD **)BitMapBuffer = v23.QuadPart;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v21 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v26 + 176), 0);
        }
        LOBYTE(v14) = v32;
      }
    }
    while ( LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), (__int64)v30, &v29, (_DWORD *)(a1 + 448)) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      NtfsProcessNewLengthQueue(a1, 1);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v30);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a1, a2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(a2 + 5408), 0, 0);
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  *(_DWORD *)(a1 + 24) = v18;
}
