/*
 * XREFs of floorf @ 0x1800F0518
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180006548 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     s_OnDrawItemHelper @ 0x18016567C (s_OnDrawItemHelper.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1804161B0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1804B61D0 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x1804B753C (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
