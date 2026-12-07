/*
 * XREFs of TxfTransAddTxfScbToPendingList
 * Callers:
 *     NtfsReportDirNotify
 *     TxfInsertNamesIntoParentIsoTree
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfSortedArrayAddItem
 *     TxfSortedArrayFindInsertIndex
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, __int64 a2, int a3)
{
  _ERESOURCE *v4; // rcx
  _QWORD *v6; // rdi
  __int64 v8; // rcx
  char v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a2;
  v11 = 0;
  v4 = (_ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v9 = 0;
  ExAcquireResourceExclusiveLite(v4, 1u);
  v6 = (_QWORD *)(a1 + 144);
  TxfSortedArrayFindInsertIndex(
    a1 + 144,
    0x10u,
    (__int64)&v10,
    &v11,
    &v9,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
  if ( v9 )
  {
    if ( a3 )
    {
      *(_DWORD *)(*v6 + 16LL * v11 + 8) = ++*(_DWORD *)(a1 + 136);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 1;
  }
  else
  {
    if ( !TxfSortedArrayAddItem(
            a1 + 144,
            0x10u,
            &v10,
            v11,
            0,
            (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3121BCu);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v8 = *v6 + 16LL * v11;
    if ( a3 )
    {
      ++*(_DWORD *)(a1 + 136);
    }
    *(_DWORD *)(v8 + 8) = *(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
}
