/*
 * XREFs of IopLiveDumpUnLockPages
 * Callers:
 *     IopLiveDumpUncorralProcessors
 * Callees:
 *     MiLockPagableImageSection
 */

void IopLiveDumpUnLockPages()
{
  MiLockPagableImageSection((ULONG_PTR)ExPageLockHandle, 0LL);
}
