/*
 * XREFs of TxfCreateTxfVscb
 * Callers:
 *     TxfFsctlCreateMiniversion
 *     TxfOpenFileProcessing
 *     TxfRebuildTxfStructuresForRecovery
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     TxfGetFcbInfo
 *     TxfLoadVscbFileSizes
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *FcbInfo; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 176), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 328LL) + 136LL), 1u);
  TableContext = ExAllocateFromPagedLookasideList(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 'mfxT');
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 512);
  if ( a3 && (*(_DWORD *)(a1 + 428) & 4) == 0 && *(_DWORD *)(a2 + 248) == 128 )
  {
    TxfLoadVscbFileSizes(a1, (__int64)TableContext, a2);
  }
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareChangeEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateChangeEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 176), 0, a4);
  *((_QWORD *)TableContext + 13) = FcbInfo;
  ++*((_WORD *)FcbInfo + 38);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 328LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 328LL) + 136LL));
  return TableContext;
}
