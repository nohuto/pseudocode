/*
 * XREFs of ?GetBoundRectForCursorPos@UIAutomationHelpers@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall KeyboardHosting::UIAutomationHelpers::GetBoundRectForCursorPos(
        KeyboardHosting::UIAutomationHelpers *this,
        struct tagRECT *a2)
{
  const char *v3; // r9
  LONG x; // eax
  LONG y; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  Point = (tagPOINT)this;
  if ( !GetCursorPos(&Point) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x136,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uiautomationhelpers.cpp",
             v3);
  }
  x = Point.x;
  y = Point.y;
  a2->left = Point.x;
  a2->top = y;
  a2->right = x + 5;
  a2->bottom = y + 5;
  return 0LL;
}
