/*
 * XREFs of ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x1804C3E34
 * Callers:
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1804C5EA0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x18019D020 (SHGetSetFolderCustomSettings.c)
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
