/*
 * XREFs of ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039F2E4
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18039C6A0 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18039F70C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x1803A0C7C (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1803A1F14 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x1803A26D8 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039E6F8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_GetRestorableSelection(HWND *this, struct _charrange *a2)
{
  LONG cpMax; // eax
  HWND v5; // rcx
  LONG v6; // ecx
  WPARAM wParam; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, a2);
  cpMax = a2->cpMax;
  if ( cpMax == -1 )
  {
    cpMax = GetWindowTextLengthW(this[44]);
    a2->cpMax = cpMax;
  }
  if ( a2->cpMin != cpMax )
  {
    SendMessageW(this[44], 0xB1u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v5 = this[44];
    LODWORD(wParam) = 0;
    SendMessageW(v5, 0xB0u, (WPARAM)&wParam, 0LL);
    v6 = wParam;
    if ( (_DWORD)wParam == a2->cpMin )
    {
      a2->cpMin = a2->cpMax;
      a2->cpMax = v6;
    }
    SendMessageW(this[44], 0x437u, 0LL, (LPARAM)a2);
  }
}
