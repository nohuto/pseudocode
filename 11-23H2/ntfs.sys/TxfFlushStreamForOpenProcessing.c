/*
 * XREFs of TxfFlushStreamForOpenProcessing
 * Callers:
 *     TxfOpenFileProcessing
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecrementScbCloseCount
 *     NtfsFlushUserStream
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsWriteFileSizes
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 *a5)
{
  __int64 v9; // rdi
  _ERESOURCE *v10; // rcx
  __int64 *v11; // r15
  BOOLEAN result; // al
  NTSTATUS v13; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  v9 = a2 + 176;
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v9 + 328LL) + 136LL));
    *a4 = 0;
  }
  v10 = *(_ERESOURCE **)(*(_QWORD *)v9 + 112LL);
  if ( !v10 || !ExIsResourceAcquiredExclusiveLite(v10) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625952LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 204));
  v11 = a5;
  *a5 = a2;
  v13 = NtfsFlushUserStream(a1, a2, 0LL, 0, 0);
  NtfsNormalizeAndCleanupTransaction(a1, &v13);
  if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
  {
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  NtfsDecrementScbCloseCount((_WORD *)a2);
  *v11 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v9 + 328LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}
