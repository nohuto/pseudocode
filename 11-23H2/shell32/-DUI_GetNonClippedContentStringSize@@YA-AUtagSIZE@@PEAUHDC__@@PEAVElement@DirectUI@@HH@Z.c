/*
 * XREFs of ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x18069106C
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053106C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180690C84 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180690F28 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 */

struct tagSIZE __fastcall DUI_GetNonClippedContentStringSize(HDC a1, struct DirectUI::Element *a2)
{
  bool HasContent; // al
  struct tagSIZE ContentStringSize; // [rsp+20h] [rbp-28h]
  struct tagRECT v6; // [rsp+28h] [rbp-20h] BYREF

  ContentStringSize = DUI_GetContentStringSize(a1, a2);
  v6 = 0LL;
  HasContent = DirectUI::Element::HasContent(a2);
  DUI_GetExtentToContentMargins(a2, &v6, HasContent);
  ContentStringSize.cx += v6.right + v6.left;
  ContentStringSize.cy += v6.bottom + v6.top;
  return ContentStringSize;
}
