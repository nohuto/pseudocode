/*
 * XREFs of NtOfsCloseAttribute
 * Callers:
 *     EfsResetStreamTransition
 *     NtfsClearDesiredStorageClass
 *     NtfsSetDesiredStorageClass
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsDecrementCloseCounts
 */

void __fastcall NtOfsCloseAttribute(__int64 a1, __int64 a2)
{
  NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
