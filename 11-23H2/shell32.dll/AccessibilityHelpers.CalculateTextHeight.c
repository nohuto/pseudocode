/*
 * XREFs of ?CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeight(AccessibilityHelpers *this, HWND a2)
{
  UINT DpiForWindow; // eax

  DpiForWindow = GetDpiForWindow((HWND)this);
  return AccessibilityHelpers::CalculateTextHeightForDPI(DpiForWindow);
}
