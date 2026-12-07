/*
 * XREFs of ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CIncludeInLibraryContextMenuHelper_CreateInstance
 *     memset_0
 *     Shell_MergeMenus
 */

__int64 __fastcall CIncludeInLibraryContextMenu::QueryContextMenu(
        CIncludeInLibraryContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  int Instance; // ebx
  HMENU v10; // rsi
  __int64 v11; // r8
  HMENU hSubMenu; // rdx
  struct IUpdatableItemSetCallback *v14; // [rsp+30h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *((_DWORD *)this + 5) = a4;
  Instance = -2147467259;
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
        Instance = CIncludeInLibraryContextMenuHelper_CreateInstance(
                     *((_DWORD *)this + 5),
                     (__int64)hSubMenu,
                     v11,
                     (void **)&v14);
        if ( Instance >= 0 )
        {
          Instance = _CreateUsersLibraryFolderSet(v14, (struct IUpdatableItemSet **)this + 5);
          (*(void (__fastcall **)(struct IUpdatableItemSetCallback *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    DestroyMenu(v10);
  }
  return ((Instance >> 31) & 0xFFFFFFE0) + 32;
}
