/*
 * XREFs of ??1?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180122C00
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$10 @ 0x180152B91 (_CDefView--CDefView_--_1_--dtor$10.c)
 *     _CDefView::CDefView_::_1_::dtor$11 @ 0x180152BAA (_CDefView--CDefView_--_1_--dtor$11.c)
 *     _CDefView::FilterByCondition_::_1_::dtor$0 @ 0x180225FFA (_CDefView--FilterByCondition_--_1_--dtor$0.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18055B520 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$0 @ 0x18055B79F (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::tip_test<_tip_ContextMenuCreationTest>::~tip_test<_tip_ContextMenuCreationTest>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
