/*
 * XREFs of TxfCreateTxfVscb @ 0x1C0186784
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0064580 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E64C (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfGetFcbInfo @ 0x1C01869CC (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x1C0186A58 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 FcbInfo; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 176), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL), 1u);
  TableContext = ExAllocateFromPagedLookasideList(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 512);
  if ( a3 && (*(_DWORD *)(a1 + 428) & 4) == 0 && *(_DWORD *)(a2 + 248) == 128 )
    TxfLoadVscbFileSizes(a1, TableContext, a2);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    TxfCompareChangeEntries,
    TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  LOBYTE(v10) = a4;
  FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 176), 0LL, v10);
  *((_QWORD *)TableContext + 13) = FcbInfo;
  ++*(_WORD *)(FcbInfo + 76);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 320LL) + 136LL));
  return TableContext;
}
