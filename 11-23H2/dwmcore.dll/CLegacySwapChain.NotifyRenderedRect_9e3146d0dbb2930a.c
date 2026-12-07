/*
 * XREFs of ?NotifyRenderedRect@CLegacySwapChain@@$4PPPPPPPM@BLI@EAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyRenderedRect@CLegacySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 */

void __fastcall CLegacySwapChain::NotifyRenderedRect(__int64 a1, int *a2)
{
  CLegacySwapChain::NotifyRenderedRect(a1 - *(int *)(a1 - 4) - 440, a2);
}
