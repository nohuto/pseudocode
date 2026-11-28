/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C01719F0
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeProcessTable()
{
  PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
}
