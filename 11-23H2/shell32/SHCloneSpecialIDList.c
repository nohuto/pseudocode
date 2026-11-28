/*
 * XREFs of SHCloneSpecialIDList @ 0x1800DD280
 * Callers:
 *     Printers_RegisterWindowW @ 0x18026FC60 (Printers_RegisterWindowW.c)
 *     InvokeFolderPidl @ 0x1802A3A9C (InvokeFolderPidl.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x1802F9188 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180344444 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x18044E210 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9810 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v4; // rbx
  int v5; // edx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = csidl | 0x8000;
  if ( !fCreate )
    v5 = csidl;
  if ( !SHGetSpecialFolderLocation(hwnd, v5, &ppidl) )
    return ppidl;
  return v4;
}
