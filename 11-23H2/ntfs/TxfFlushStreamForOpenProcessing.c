/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x1C002F6C4
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  __int64 v9; // rdi
  struct _ERESOURCE *v10; // rcx
  _QWORD *v11; // r15
  int v12; // r9d
  BOOLEAN result; // al
  NTSTATUS v14; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  v9 = a2 + 176;
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v9 + 320LL) + 136LL));
    *a4 = 0;
  }
  v10 = *(struct _ERESOURCE **)(*(_QWORD *)v9 + 112LL);
  if ( !v10 || !ExIsResourceAcquiredExclusiveLite(v10) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625952LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 204));
  v11 = a5;
  *a5 = a2;
  v14 = NtfsFlushUserStream(a1, a2, 0, 0, 0);
  NtfsNormalizeAndCleanupTransaction(a1, &v14);
  if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
  {
    LOBYTE(v12) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v12, 1, 1);
  }
  NtfsDecrementScbCloseCount(a2);
  *v11 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v9 + 320LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}
