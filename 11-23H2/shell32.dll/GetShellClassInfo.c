/*
 * XREFs of GetShellClassInfo
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetShellClassInfo(PCWSTR pszPathIn, __int64 a2, _WORD *a3)
{
  unsigned int v5; // ebx
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Desktop.ini") < 0 )
  {
    return 0LL;
  }
  LOBYTE(v5) = (unsigned int)SHGetIniStringW((__int64)L".ShellClassInfo", a2, (__int64)a3, 260LL, (__int64)pszPathOut) != 0;
  return v5;
}
