/*
 * XREFs of GetUrlSchemeW @ 0x180052A98
 * Callers:
 *     IsSpecialUrl @ 0x180052A74 (IsSpecialUrl.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801C9EA4 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042CB10 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x18042EAD4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18042F1C4 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?_SkipForPerf@CACLIShellFolder@@AEAAHPEBG@Z @ 0x180440394 (-_SkipForPerf@CACLIShellFolder@@AEAAHPEBG@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A3A50 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4138 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     SHCleanupUrlForDisplay @ 0x18063C944 (SHCleanupUrlForDisplay.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18066B8A4 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall GetUrlSchemeW(const WCHAR *a1)
{
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 && (ppu.cbSize = 40, ParseURLW(a1, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return 0xFFFFFFFFLL;
}
