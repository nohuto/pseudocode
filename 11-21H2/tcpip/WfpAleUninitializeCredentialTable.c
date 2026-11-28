/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C01635F4
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeCredentialTable()
{
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
}
