/*
 * XREFs of WfpAleUninitializeCredentialTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 */

void WfpAleUninitializeCredentialTable()
{
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 'iClA');
}
