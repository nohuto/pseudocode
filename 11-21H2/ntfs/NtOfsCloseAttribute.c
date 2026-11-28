/*
 * XREFs of NtOfsCloseAttribute @ 0x1C018D3C0
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004FC48 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
