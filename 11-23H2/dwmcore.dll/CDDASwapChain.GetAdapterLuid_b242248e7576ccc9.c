/*
 * XREFs of ?GetAdapterLuid@CDDASwapChain@@$4PPPPPPPM@A@EBA?AU_LUID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAdapterLuid@CDDASwapChain@@UEBA?AU_LUID@@XZ
 */

struct _LUID __fastcall CDDASwapChain::GetAdapterLuid(__int64 a1, _QWORD *a2)
{
  return CDDASwapChain::GetAdapterLuid((CDDASwapChain *)(a1 - *(int *)(a1 - 4)), a2);
}
