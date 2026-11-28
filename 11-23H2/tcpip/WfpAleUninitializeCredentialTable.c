/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C01728B0
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeCredentialTable()
{
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
}
