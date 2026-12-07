/*
 * XREFs of SHCloneSpecialIDList
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_DeleteOldRemovableLinks@@YAXXZ
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z
 *     InvokeFolderPidl
 *     Printers_RegisterWindowW
 * Callees:
 *     __security_check_cookie
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v4; // rbx
  int v5; // edx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = csidl | 0x8000;
  if ( !fCreate )
  {
    v5 = csidl;
  }
  if ( !SHGetSpecialFolderLocation(hwnd, v5, &ppidl) )
  {
    return ppidl;
  }
  return v4;
}
