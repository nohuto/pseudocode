/*
 * XREFs of ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18027C7F4
 * Callers:
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18027C770 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z @ 0x180280090 (-SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180280778 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180282CDC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180285B58 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DUI_SetElementFontSizeForScaleFactor(struct DirectUI::Element *a1, double a2)
{
  int FontSize; // eax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  FontSize = DirectUI::Element::GetFontSize(a1);
  v4 = DirectUI::Element::SetFontSize(a1, (int)(float)((double)FontSize * a2));
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
