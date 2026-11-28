/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805915C4
 * Callers:
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1805961D0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18001036C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD6C4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     SHRemoveLocalizedName @ 0x1802BA080 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180598B70 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::AppendPidl(HDSA *this, struct CPinnedList *a2, const ITEMIDLIST *a3)
{
  unsigned __int16 **PidlOrAppID; // rax
  const struct _ITEMIDLIST_ABSOLUTE **v7; // rbx
  CPinList *v8; // rcx
  int inserted; // ebx
  int i; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST pitem; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  PidlOrAppID = (unsigned __int16 **)CPinList::FindPidlOrAppID(this, a3, 1, &i);
  v7 = (const struct _ITEMIDLIST_ABSOLUTE **)PidlOrAppID;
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
      CoTaskMemFree(pitem);
  }
  return (unsigned int)inserted;
}
