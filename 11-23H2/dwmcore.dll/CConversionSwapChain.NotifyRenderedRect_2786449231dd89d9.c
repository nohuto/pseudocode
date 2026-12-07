/*
 * XREFs of ?NotifyRenderedRect@CConversionSwapChain@@$4PPPPPPPM@DFI@EAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyRenderedRect@CConversionSwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 */

void __fastcall CConversionSwapChain::NotifyRenderedRect(__int64 a1, const struct tagRECT *a2)
{
  CConversionSwapChain::NotifyRenderedRect(a1 - *(int *)(a1 - 4) - 856, a2);
}
