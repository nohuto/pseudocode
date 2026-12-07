/*
 * XREFs of IopLiveDumpLockPages
 * Callers:
 *     IopLiveDumpCorralProcessors
 * Callees:
 *     MiLockPagableImageSection
 */

void IopLiveDumpLockPages()
{
  MiLockPagableImageSection((ULONG_PTR)ExPageLockHandle, 1uLL);
}
