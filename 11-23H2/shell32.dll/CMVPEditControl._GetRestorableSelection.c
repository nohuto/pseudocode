/*
 * XREFs of ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_GetRestorableSelection(HWND *this, struct _charrange *a2)
{
  HWND v4; // rcx
  LONG v5; // ecx
  WPARAM wParam; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, a2);
  if ( a2->cpMax == -1 )
  {
    a2->cpMax = GetWindowTextLengthW(this[44]);
  }
  if ( a2->cpMin != a2->cpMax )
  {
    SendMessageW(this[44], 0xB1u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v4 = this[44];
    LODWORD(wParam) = 0;
    SendMessageW(v4, 0xB0u, (WPARAM)&wParam, 0LL);
    v5 = wParam;
    if ( (_DWORD)wParam == a2->cpMin )
    {
      a2->cpMin = a2->cpMax;
      a2->cpMax = v5;
    }
    SendMessageW(this[44], 0x437u, 0LL, (LPARAM)a2);
  }
}
