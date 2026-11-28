/*
 * XREFs of ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180424124
 * Callers:
 *     ?OnDestroy@CMVPEditControl@@UEAAJH@Z @ 0x18041D5C0 (-OnDestroy@CMVPEditControl@@UEAAJH@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180421698 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1804224C8 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x18042403C (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041FA64 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x180420450 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1804205C8 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180420A70 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x180421498 (-_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x180422EA0 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x1804239D0 (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180423F94 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_UpdatePromptString(HWND *this)
{
  int WindowTextLengthW; // eax
  struct _charrange v3; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v4; // [rsp+28h] [rbp-18h] BYREF

  if ( this[80] )
  {
    CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
    if ( *((char *)this + 704) < 0 )
      goto LABEL_9;
    CMVPEditControl::_GetCharacterSelRange(this, &v4);
    if ( v4.cpMax == v4.cpMin )
    {
      WindowTextLengthW = GetWindowTextLengthW(this[44]);
      if ( WindowTextLengthW == v4.cpMax )
      {
        CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v4.cpMin, &v4);
        if ( v4.cpMin == v4.cpMax
          || !(unsigned int)CMVPEditControl::_NeedsDelimiter((CMVPEditControl *)this, v4.cpMin, v4.cpMax) )
        {
          CMVPEditControl::_ShowPromptText((CMVPEditControl *)this);
        }
      }
    }
    if ( *((char *)this + 704) < 0 )
    {
LABEL_9:
      CMVPEditControl::_GetCharacterSelRange(this, &v4);
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v3);
      if ( v4.cpMax < v3.cpMin || v4.cpMin < v3.cpMin )
      {
        CMVPEditControl::_HidePromptText((CMVPEditControl *)this);
      }
      else if ( v4.cpMin > v3.cpMin || v4.cpMax > v3.cpMin )
      {
        CMVPEditControl::_PlaceCursorInPromptText((CMVPEditControl *)this);
      }
    }
  }
}
