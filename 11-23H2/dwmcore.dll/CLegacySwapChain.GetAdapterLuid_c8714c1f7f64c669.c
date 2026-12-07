/*
 * XREFs of ?GetAdapterLuid@CLegacySwapChain@@$4PPPPPPPM@BKI@EBA?AU_LUID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAdapterLuid@CLegacySwapChain@@UEBA?AU_LUID@@XZ
 */

struct _LUID __fastcall CLegacySwapChain::GetAdapterLuid(__int64 a1, _QWORD *a2)
{
  return CLegacySwapChain::GetAdapterLuid((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 424), a2);
}
