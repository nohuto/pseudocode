/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C016336C
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeProcessTable()
{
  PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
}
