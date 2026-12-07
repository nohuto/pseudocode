/*
 * XREFs of ExtractIconW
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 *     ExtractAssociatedIconW
 *     ExtractIconA
 * Callees:
 *     __security_check_cookie
 *     SHPrivateExtractIcons
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // ebx
  unsigned int v6; // eax
  HICON phicon; // [rsp+50h] [rbp-18h] BYREF

  phicon = 0LL;
  if ( nIconIndex == -1 )
  {
    return (HICON)(int)SHPrivateExtractIcons(pszExeFileName, 0, 0, 0, 0LL, 0LL, 0, 0, 0);
  }
  SystemMetrics = GetSystemMetrics(12);
  v6 = GetSystemMetrics(11);
  SHPrivateExtractIcons(pszExeFileName, nIconIndex, v6, SystemMetrics, &phicon, 0LL, 1u, 0, 0);
  return phicon;
}
