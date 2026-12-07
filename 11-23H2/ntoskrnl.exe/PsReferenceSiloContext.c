/*
 * XREFs of PsReferenceSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     ObfReferenceObjectWithTag
 */

void PsReferenceSiloContext(PVOID SiloContext)
{
  ObfReferenceObjectWithTag(SiloContext, 'tlfD');
}
