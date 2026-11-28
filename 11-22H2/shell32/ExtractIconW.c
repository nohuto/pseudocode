/*
 * XREFs of ExtractIconW @ 0x180062040
 * Callers:
 *     ExtractAssociatedIconW @ 0x18019CA10 (ExtractAssociatedIconW.c)
 *     ExtractIconA @ 0x1802475B0 (ExtractIconA.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x18032A308 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18032A514 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A5990 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18062B44C (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18062B840 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800AF4D8 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  HICON phicon; // [rsp+50h] [rbp-18h] BYREF

  phicon = 0LL;
  if ( nIconIndex == -1 )
    return (HICON)(int)SHPrivateExtractIcons(pszExeFileName, 0LL, 0LL, 0, 0, 0);
  GetSystemMetrics(12);
  GetSystemMetrics(11);
  SHPrivateExtractIcons(pszExeFileName, &phicon, 0LL, 1u, 0, 0);
  return phicon;
}
