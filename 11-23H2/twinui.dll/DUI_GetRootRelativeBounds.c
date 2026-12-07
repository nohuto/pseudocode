/*
 * XREFs of ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 */

__int64 __fastcall DUI_GetRootRelativeBounds(struct DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  __int64 Root; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx

  Root = DirectUI::Element::GetRoot((__int64)a1);
  v7 = 0;
  if ( Root )
  {
    DUI_GetElementRelativeRect(a1, Root, v6, a3);
  }
  else
  {
    SetRectEmpty(a3);
    return (unsigned int)-2147467259;
  }
  return v7;
}
