/*
 * XREFs of ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z
 *     ?SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DUI_SetElementFontSizeForScaleFactor(struct DirectUI::Element *a1, double a2)
{
  int FontSize; // eax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  FontSize = DirectUI::Element::GetFontSize(a1);
  v4 = DirectUI::Element::SetFontSize((__int64)a1, (unsigned int)(int)(float)((double)FontSize * a2));
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
