/*
 * XREFs of ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180573540
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1805741AC (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180574C98 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::QueryContextMenu(
        CIncludeInLibraryContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  int UsersLibraryFolderSet; // ebx
  HMENU v10; // rsi
  __int64 v11; // r8
  HMENU hSubMenu; // rdx
  struct IUpdatableItemSetCallback *v14; // [rsp+30h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *((_DWORD *)this + 5) = a4;
  UsersLibraryFolderSet = -2147467259;
  v10 = SHLoadPopupMenu(g_hinst, 0x106u);
  if ( v10 )
  {
    if ( Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 6u) > a4 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 4;
      GetMenuItemInfoW(a2, a3, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *((_QWORD *)this + 3) = mii.hSubMenu;
      if ( hSubMenu )
      {
        UsersLibraryFolderSet = CIncludeInLibraryContextMenuHelper_CreateInstance(
                                  *((unsigned int *)this + 5),
                                  hSubMenu,
                                  v11,
                                  &v14);
        if ( UsersLibraryFolderSet >= 0 )
        {
          UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(v14, (struct IUpdatableItemSet **)this + 5);
          (*(void (__fastcall **)(struct IUpdatableItemSetCallback *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    DestroyMenu(v10);
  }
  return ((UsersLibraryFolderSet >> 31) & 0xFFFFFFE0) + 32;
}
