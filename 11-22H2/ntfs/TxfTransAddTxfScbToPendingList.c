/*
 * XREFs of TxfTransAddTxfScbToPendingList @ 0x1C018E444
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E0C8 (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C01ABC80 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C01ABDF0 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, __int64 a2, int a3)
{
  struct _ERESOURCE *v4; // rcx
  _QWORD *v6; // rdi
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-28h]
  char v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v11 = a2;
  v12 = 0;
  v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v10 = 0;
  ExAcquireResourceExclusiveLite(v4, 1u);
  v6 = (_QWORD *)(a1 + 144);
  TxfSortedArrayFindInsertIndex(
    a1 + 144,
    16,
    (unsigned int)&v11,
    (unsigned int)&v12,
    (__int64)&v10,
    (__int64)TxfComparePointersCallback);
  if ( v10 )
  {
    if ( a3 )
      *(_DWORD *)(*v6 + 16LL * v12 + 8) = ++*(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 1;
  }
  else
  {
    LOBYTE(v9) = 0;
    if ( !(unsigned __int8)TxfSortedArrayAddItem(a1 + 144, 16LL, &v11, v12, v9, TxfComparePointersCallback) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3121BCu);
      ExRaiseStatus(-1073741670);
    }
    v8 = *v6 + 16LL * v12;
    if ( a3 )
      ++*(_DWORD *)(a1 + 136);
    *(_DWORD *)(v8 + 8) = *(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
}
