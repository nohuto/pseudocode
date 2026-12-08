/*
 * XREFs of PsInsertPermanentSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     PsInsertPermanentSiloContextEx
 */

NTSTATUS PsInsertPermanentSiloContext(PESILO Silo, ULONG ContextSlot, PVOID SiloContext)
{
  return PsInsertPermanentSiloContextEx(Silo, ContextSlot, (__int64)SiloContext, 0);
}
