/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     __security_check_cookie
 *     DSA_DeleteItem
 *     DSA_InsertItem
 *     ILClone
 *     memset_0
 *     SHRemoveLocalizedName
 */

__int64 __fastcall CPinList::AppendPidl(HDSA *this, struct CPinnedList *a2, ITEMIDLIST *a3)
{
  unsigned __int16 **PidlOrAppID; // rax
  ITEMIDLIST **v7; // rbx
  CPinList *v8; // rcx
  int inserted; // ebx
  int i; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST pitem; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  PidlOrAppID = CPinList::FindPidlOrAppID(this, a3, 1, &i);
  v7 = (ITEMIDLIST **)PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( ILFindHiddenIDOn(*PidlOrAppID, -1091633108) )
    {
      memset_0(pszPath, 0, 0x208uLL);
      CPinList::_GetBackupShortcutToDelete(v8, a2, *v7, pszPath);
      DSA_DeleteItem(*this, i);
      if ( pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  inserted = -1;
  pitem = ILClone(a3);
  v14 = 0LL;
  v13 = 0LL;
  if ( pitem )
  {
    inserted = DSA_InsertItem(*this, 0x7FFFFFFF, &pitem);
    if ( inserted < 0 )
    {
      CoTaskMemFree(pitem);
    }
  }
  return (unsigned int)inserted;
}
