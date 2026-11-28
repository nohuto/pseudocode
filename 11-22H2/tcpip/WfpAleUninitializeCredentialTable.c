/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C0171C40
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeCredentialTable()
{
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
}
