/*
 * XREFs of TxfAddTxfFcbToNoRenameList
 * Callers:
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfSortedArrayAddItem
 *     TxfSortedArrayFindInsertIndex
 */

void __fastcall TxfAddTxfFcbToNoRenameList(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  char v5; // bl
  _ERESOURCE *v6; // rcx
  char v7; // [rsp+60h] [rbp+30h] BYREF
  int v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 328);
  v4 = *(_QWORD *)(a1 + 24);
  v8 = 0;
  v9 = v2;
  v7 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 80), 1u);
  TxfSortedArrayFindInsertIndex(
    a1 + 160,
    8u,
    (__int64)&v9,
    &v8,
    &v7,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  else
  {
    v5 = TxfSortedArrayAddItem(
           a1 + 160,
           8u,
           &v9,
           v8,
           0,
           (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
    v6 = (_ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
    v7 = v5;
    ExReleaseResourceLite(v6);
    if ( !v5 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x281BD2u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 128)) == 1 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6256LL));
      ++*(_WORD *)(v9 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6256LL));
    }
  }
}
