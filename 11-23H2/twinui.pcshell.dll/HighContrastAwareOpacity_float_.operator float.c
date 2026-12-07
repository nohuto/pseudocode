/*
 * XREFs of ??B?$HighContrastAwareOpacity@M@@QEBAMXZ
 * Callers:
 *     ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ
 *     ?AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 *     _lambda_5e9c18940e8e88d162ff7728dae26002_::operator()
 *     _lambda_6388d5cf85f46d09280dec8197538f8a_::operator()
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 */

float __fastcall HighContrastAwareOpacity<float>::operator float(float *a1)
{
  if ( (unsigned int)IsHighContrast() )
  {
    return a1[1];
  }
  else
  {
    return *a1;
  }
}
