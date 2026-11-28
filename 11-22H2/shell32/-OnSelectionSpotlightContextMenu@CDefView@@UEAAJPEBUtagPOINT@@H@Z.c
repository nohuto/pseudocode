/*
 * XREFs of ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x18011A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@QEAA_NXZ @ 0x18011BB9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIcon_ea_18011BB9C.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801B21EC (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036B5E4 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 */

__int64 __fastcall CDefView::OnSelectionSpotlightContextMenu(CDefView *this, const struct tagPOINT *a2, int a3)
{
  CDefView *v6; // rbx

  v6 = (CDefView *)((char *)this - 472);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 1536) = a3 != 0;
    if ( (unsigned int)CDefView::IsSafeToDefaultVerb(v6) )
      CDefView::DoSelectionContextMenu(v6, a2, 0LL);
    *((_BYTE *)this + 1536) = 0;
  }
  else if ( (unsigned int)CDefView::IsSafeToDefaultVerb(v6) )
  {
    CDefView::DoSelectionContextMenu(v6, a2, 0LL);
  }
  return 0LL;
}
