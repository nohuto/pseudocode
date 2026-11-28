/*
 * XREFs of NtOfsCloseAttribute @ 0x1C0119B64
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C005282C (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C006D020 (EfsResetStreamTransition.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
