/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18040DFB8
 * Callers:
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18040E154 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18040DF7C (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18040E1BC (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

BOOL __fastcall DUI_GetElementRelativeRect(struct DirectUI::Element *a1, __int64 a2, __int64 a3, tagRECT *a4)
{
  struct tagSIZE ElementExtent; // rbx
  __int64 v8; // r8
  int xLeft; // [rsp+30h] [rbp-18h] BYREF
  int yTop; // [rsp+34h] [rbp-14h]

  xLeft = 0;
  yTop = 0;
  ElementExtent = DUI_GetElementExtent(a1);
  DUI_MapElementPoint(a1, a2, v8, &xLeft, &xLeft);
  return SetRect(a4, xLeft, yTop, xLeft + ElementExtent.cx, yTop + ElementExtent.cy);
}
