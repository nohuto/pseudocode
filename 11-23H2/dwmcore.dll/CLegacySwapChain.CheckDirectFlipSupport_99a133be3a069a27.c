/*
 * XREFs of ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@$4PPPPPPPM@BLA@EBA_NPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@$4PPPPPPPM@BLI@EBA_NPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@$4PPPPPPPM@DFI@EBA_NPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callees:
 *     ?CheckDirectFlipSupport@COverlaySwapChainBase@@UEBA_NPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 */

// attributes: thunk
__int64 __fastcall CLegacySwapChain::CheckDirectFlipSupport(__int64 a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  return COverlaySwapChainBase::CheckDirectFlipSupport(a1, a2, a3, a4, a5);
}
