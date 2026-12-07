/*
 * XREFs of ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callers:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetCharacterSelRange(HWND *this, struct _charrange *a2)
{
  SendMessageW(this[44], 0x434u, 0LL, (LPARAM)a2);
  if ( a2->cpMax > GetWindowTextLengthW(this[44]) )
  {
    a2->cpMax = GetWindowTextLengthW(this[44]);
  }
}
