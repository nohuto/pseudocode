/*
 * XREFs of ?CreateFolderDesktopIni@@YAHPEBG@Z
 * Callers:
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z
 * Callees:
 *     memset_0
 *     SHGetSetFolderCustomSettings
 */

_BOOL8 __fastcall CreateFolderDesktopIni(PCWSTR pszPath)
{
  $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+20h] [rbp-78h] BYREF

  memset_0(&pfcs, 0, sizeof(pfcs));
  pfcs.dwSize = 104;
  pfcs.pclsid = &CLSID_FolderShortcut;
  pfcs.dwFlags = 2;
  pfcs.dwMask = 72;
  return SHGetSetFolderCustomSettings(&pfcs, pszPath, 2u) >= 0;
}
