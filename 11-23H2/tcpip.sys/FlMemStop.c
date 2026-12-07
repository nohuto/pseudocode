/*
 * XREFs of FlMemStop
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void FlMemStop()
{
  FlStartedModules &= ~0x400uLL;
  PplDestroyLookasideList((char *)FlpGroupBlockPool, 'MplF');
  PplDestroyLookasideList((char *)FlpRequestBlockPool, 'SplF');
  PplDestroyLookasideList((char *)FltDlAddressBlockPool, 'DtlF');
}
