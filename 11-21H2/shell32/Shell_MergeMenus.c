/*
 * XREFs of Shell_MergeMenus @ 0x18009F320
 * Callers:
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x18005FDFC (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18005FFE4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     CDefFolderMenu_MergeMenu @ 0x180165860 (CDefFolderMenu_MergeMenu.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801FE8F0 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180278C00 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x18027A964 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803D5FB0 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180494CF0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1804AC0E0 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180573540 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805998B0 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805C3EC0 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x1805D3F00 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT v10; // r15d
  UINT MenuItemCount; // eax
  int v12; // ebx
  ULONG v13; // r13d
  signed int v14; // eax
  HMENU hSubMenu; // r13
  UINT v16; // ecx
  bool v17; // sf
  UINT v19; // ecx
  HMENU PopupMenu; // rax
  UINT v21; // eax
  UINT v22; // edx
  UINT v24; // [rsp+34h] [rbp-CCh]
  signed int v25; // [rsp+38h] [rbp-C8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW v28; // [rsp+A0h] [rbp-60h] BYREF
  char v29; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  v10 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v10;
  MenuItemCount = GetMenuItemCount(hmDst);
  if ( uInsert < MenuItemCount )
  {
    v28.cbSize = 80;
    memset_0(&v28.fMask, 0, 0x4CuLL);
    v28.fMask = 18;
    if ( !GetMenuItemInfoW(hmDst, uInsert, 1, &v28) || (v28.fType & 0x800) == 0 )
    {
      v12 = 0;
      goto LABEL_6;
    }
  }
  else
  {
    uInsert = MenuItemCount;
  }
  v12 = 1;
LABEL_6:
  v13 = uFlags & 1;
  if ( (uFlags & 1) != 0 && !v12 )
  {
    InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    v12 = 1;
  }
  v14 = GetMenuItemCount(hmSrc) - 1;
  v25 = v14;
  if ( v14 >= 0 )
  {
    while ( 1 )
    {
      mii.fType = 0;
      mii.dwItemData = 0LL;
      mii.dwTypeData = (LPWSTR)&v29;
      v24 = v10;
      mii.cbSize = 80;
      mii.fMask = 495;
      mii.cch = 256;
      if ( !GetMenuItemInfoW(hmSrc, v14, 1, &mii) )
        goto LABEL_17;
      hSubMenu = mii.hSubMenu;
      if ( (mii.fType & 0x800) != 0 )
      {
        if ( !mii.hSubMenu )
        {
          if ( !v12 || mii.wID != -1 || (uFlags & 4) != 0 )
          {
            v12 = 1;
            goto LABEL_16;
          }
          goto LABEL_17;
        }
      }
      else if ( !mii.hSubMenu )
      {
        v16 = mii.wID + uIDAdjust;
        mii.wID = v16;
        if ( v16 <= uIDAdjustMax )
        {
          v12 = 0;
          v10 = v16 + 1;
          if ( v24 > v16 )
            v10 = v24;
LABEL_16:
          if ( !InsertMenuItemW(hmDst, uInsert, 1, &mii) )
            return v10;
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      if ( (uFlags & 2) == 0 )
      {
        mii.fMask &= ~2u;
LABEL_29:
        PopupMenu = CreatePopupMenu();
        mii.hSubMenu = PopupMenu;
        if ( !PopupMenu )
          return v10;
        v21 = Shell_MergeMenus(PopupMenu, hSubMenu, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
        if ( v10 <= v21 )
          v10 = v21;
        v12 = 0;
        goto LABEL_16;
      }
      v19 = mii.wID + uIDAdjust;
      mii.wID = v19;
      if ( v19 <= uIDAdjustMax )
      {
        v10 = v19 + 1;
        if ( v24 > v19 )
          v10 = v24;
        goto LABEL_29;
      }
LABEL_17:
      v17 = v25 - 1 < 0;
      v14 = --v25;
      if ( v17 )
      {
        v13 = uFlags & 1;
        break;
      }
    }
  }
  if ( uInsert )
  {
    v28.cbSize = 80;
    memset_0(&v28.fMask, 0, 0x4CuLL);
    v28.fMask = 18;
    if ( GetMenuItemInfoW(hmDst, uInsert - 1, 1, &v28) && (v28.fType & 0x800) != 0 )
    {
      if ( v12 && (uFlags & 4) == 0 )
      {
        v22 = uInsert;
        goto LABEL_45;
      }
    }
    else if ( v13 && !v12 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    }
  }
  else if ( v12 && (uFlags & 4) == 0 )
  {
    v22 = 0;
LABEL_45:
    DeleteMenu(hmDst, v22, 0x400u);
  }
  return v10;
}
