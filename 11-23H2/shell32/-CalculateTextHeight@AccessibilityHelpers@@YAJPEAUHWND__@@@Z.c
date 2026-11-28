/*
 * XREFs of ?CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z @ 0x180120FF0
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A17BC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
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
