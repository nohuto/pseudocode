/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 */

BOOL __fastcall DUI_GetElementRelativeRect(struct DirectUI::Element *a1, __int64 a2, __int64 a3, tagRECT *a4)
{
  struct tagSIZE ElementExtent; // rbx
  __int64 v8; // r8
  int xLeft[6]; // [rsp+30h] [rbp-18h] BYREF

  xLeft[0] = 0;
  xLeft[1] = 0;
  ElementExtent = DUI_GetElementExtent(a1);
  DUI_MapElementPoint((__int64)a1, a2, v8, (__int64 *)xLeft, (__int64 *)xLeft);
  return SetRect(a4, xLeft[0], xLeft[1], xLeft[0] + ElementExtent.cx, xLeft[1] + ElementExtent.cy);
}
