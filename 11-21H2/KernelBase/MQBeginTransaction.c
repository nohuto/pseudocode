/*
 * XREFs of MQBeginTransaction @ 0x180167570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall MQBeginTransaction(ITransaction **ppTransaction)
{
  if ( ppTransaction )
    *ppTransaction = 0LL;
  return -2147024769;
}
