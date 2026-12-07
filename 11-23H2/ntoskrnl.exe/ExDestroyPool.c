/*
 * XREFs of ExDestroyPool
 * Callers:
 *     <none>
 * Callees:
 *     ExpSecurePoolDestroy
 */

void ExDestroyPool(HANDLE PoolHandle)
{
  ExpSecurePoolDestroy((ULONG_PTR)PoolHandle);
}
