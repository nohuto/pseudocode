/*
 * XREFs of PtLocalClientDetachProviderComplete @ 0x1C01CD860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PtLocalClientDetachProviderComplete()
{
  PVOID v0; // rcx

  ExWaitForRundownProtectionRelease(&RunRef);
  v0 = NmrBindingHandle;
  NmrBindingHandle = 0LL;
  ProviderDispatch = 0LL;
  NmrClientDetachProviderComplete(v0);
}
