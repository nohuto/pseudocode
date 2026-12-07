/*
 * XREFs of WfpAleUninitializeProcessTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 */

void WfpAleUninitializeProcessTable()
{
  PplDestroyLookasideList((char *)processTableLookasideList, 'pelA');
}
