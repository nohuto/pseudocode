/*
 * XREFs of ?IsPrimaryResource@CDDASwapChain@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryResource@CDDASwapChain@@UEBA_NXZ
 */

bool __fastcall CDDASwapChain::IsPrimaryResource(__int64 a1)
{
  return CDDASwapChain::IsPrimaryResource((CDDASwapChain *)(a1 - *(int *)(a1 - 4)));
}
