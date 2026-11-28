/*
 * XREFs of ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039E6F8
 * Callers:
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x18039B5D0 (-GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@.c)
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18039C350 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18039C6A0 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x18039D5D4 (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18039D9F8 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039E27C (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18039EC64 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039F2E4 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039F4AC (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x1803A0428 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1803A2C54 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1803A2D50 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1803A2DF4 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetCharacterSelRange(HWND *this, struct _charrange *a2)
{
  SendMessageW(this[44], 0x434u, 0LL, (LPARAM)a2);
  if ( a2->cpMax > GetWindowTextLengthW(this[44]) )
    a2->cpMax = GetWindowTextLengthW(this[44]);
}
