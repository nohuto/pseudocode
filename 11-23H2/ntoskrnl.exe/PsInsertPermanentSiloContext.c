/*
 * XREFs of PsInsertPermanentSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     PsInsertPermanentSiloContextEx
 */

NTSTATUS PsInsertPermanentSiloContext(PESILO Silo, ULONG ContextSlot, PVOID SiloContext)
{
  return PsInsertPermanentSiloContextEx((__int64)Silo, ContextSlot, (__int64)SiloContext, 0);
}
