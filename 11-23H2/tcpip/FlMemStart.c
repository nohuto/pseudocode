/*
 * XREFs of FlMemStart @ 0x1C00C4EE0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00C5D20 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

__int64 FlMemStart()
{
  FltDlAddressBlockPool = (PVOID)PplCreateLookasideList(0, 0, 0x40uLL, 0x44746C46u, 0, 0x44746C46u);
  if ( FltDlAddressBlockPool
    && (FlpRequestBlockPool = (PVOID)PplCreateLookasideList(0, 0, 0x38uLL, 0x53706C46u, 0, 0x53706C46u)) != 0LL
    && (FlpGroupBlockPool = (PVOID)PplCreateLookasideList(0, 0, 0x48uLL, 0x4D706C46u, 0, 0x4D706C46u)) != 0LL )
  {
    FlStartedModules |= 0x400uLL;
    return 0LL;
  }
  else
  {
    if ( FlpGroupBlockPool )
      PplDestroyLookasideList(FlpGroupBlockPool, 0x4D706C46u);
    if ( FlpRequestBlockPool )
      PplDestroyLookasideList(FlpRequestBlockPool, 0x53706C46u);
    if ( FltDlAddressBlockPool )
      PplDestroyLookasideList(FltDlAddressBlockPool, 0x44746C46u);
    return 3221225626LL;
  }
}
