/*
 * XREFs of TmIsTransactionActive
 * Callers:
 *     CmpTransIsTransActive
 *     CmpTransReferenceTransaction
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOLEAN __stdcall TmIsTransactionActive(PKTRANSACTION Transaction)
{
  return __imp_TmIsTransactionActive(Transaction);
}
