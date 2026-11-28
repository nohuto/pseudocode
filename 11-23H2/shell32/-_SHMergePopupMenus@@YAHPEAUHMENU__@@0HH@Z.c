/*
 * XREFs of ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x1802BF860
 * Callers:
 *     CDefFolderMenu_MergeMenu @ 0x1801A57C0 (CDefFolderMenu_MergeMenu.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall _SHMergePopupMenus(HMENU a1, HMENU a2, UINT a3, UINT a4)
{
  signed int v8; // edi
  UINT MenuItemCount; // ebx
  HMENU v10; // rax
  signed int v11; // eax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-88h] BYREF

  v8 = a3;
  MenuItemCount = GetMenuItemCount(a2);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, MenuItemCount, 1, &mii) )
    {
      v10 = (HMENU)SHGetMenuFromID(a1, mii.wID);
      v11 = Shell_MergeMenus(v10, mii.hSubMenu, 0, a3, a4, 3u);
      if ( v8 < v11 )
        v8 = v11;
    }
  }
  return (unsigned int)v8;
}
