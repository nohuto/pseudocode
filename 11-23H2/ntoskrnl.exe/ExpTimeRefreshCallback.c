/*
 * XREFs of ExpTimeRefreshCallback
 * Callers:
 *     <none>
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 ExpTimeRefreshCallback()
{
  return KiInsertQueueDpc((ULONG_PTR)&ExpTimeRefreshDpc, 0LL, 0LL, 0LL, 0);
}
