/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C0172660
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeProcessTable()
{
  PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
}
