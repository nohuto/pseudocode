/*
 * XREFs of ?CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z @ 0x18011F990
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A20AC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeight(AccessibilityHelpers *this, HWND a2)
{
  UINT DpiForWindow; // eax
  unsigned int v3; // edx

  DpiForWindow = GetDpiForWindow((HWND)this);
  return AccessibilityHelpers::CalculateTextHeightForDPI(DpiForWindow, v3);
}
