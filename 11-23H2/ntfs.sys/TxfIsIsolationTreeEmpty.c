/*
 * XREFs of TxfIsIsolationTreeEmpty
 * Callers:
 *     TxfIsFileDeletable
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
