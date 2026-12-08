/*
 * XREFs of ??C?$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA?AV?$test_data_control@U_tip_PaintWallpaperTest@@@1@XZ
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ
 */

_QWORD *__fastcall tip::tip_test<_tip_PaintWallpaperTest>::operator->(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(a1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)a2, v3);
  tip::details::test_common_data<0>::begin_update(*a2 + 8LL);
  return a2;
}
