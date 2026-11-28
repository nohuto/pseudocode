/*
 * XREFs of FlMemStop @ 0x1C01BA8A0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void FlMemStop()
{
  FlStartedModules &= ~0x400uLL;
  PplDestroyLookasideList((char *)FlpGroupBlockPool, 0x4D706C46u);
  PplDestroyLookasideList((char *)FlpRequestBlockPool, 0x53706C46u);
  PplDestroyLookasideList((char *)FltDlAddressBlockPool, 0x44746C46u);
}
