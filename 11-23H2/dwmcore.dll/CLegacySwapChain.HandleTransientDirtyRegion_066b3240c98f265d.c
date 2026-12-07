/*
 * XREFs of ?HandleTransientDirtyRegion@CLegacySwapChain@@$4PPPPPPPM@BKI@EAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleTransientDirtyRegion@CLegacySwapChain@@UEAAXAEBVCRegion@@@Z
 */

void __fastcall CLegacySwapChain::HandleTransientDirtyRegion(
        __int64 a1,
        const struct FastRegion::Internal::CRgnData **a2)
{
  CLegacySwapChain::HandleTransientDirtyRegion((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 424), a2);
}
