/*
 * XREFs of Shell_MergeMenus @ 0x180077E10
 * Callers:
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180064884 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B9FAC (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1801A57C0 (CDefFolderMenu_MergeMenu.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18025FCE0 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BD4A0 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x1802BF860 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180455D50 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180526690 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1805609F0 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1805693E0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180621380 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180645550 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180671060 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180680BB0 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x18005E214 (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT v9; // r12d
  UINT MenuItemCount; // eax
  BOOL v11; // r13d
  ULONG v12; // esi
  signed int v13; // ebx
  HMENU v14; // rsi
  UINT v15; // ecx
  UINT v16; // eax
  UINT v18; // ecx
  UINT v19; // eax
  HMENU PopupMenu; // rax
  UINT v21; // eax
  _QWORD mii[11]; // [rsp+40h] [rbp-C8h] BYREF
  tagMENUITEMINFOW v24; // [rsp+98h] [rbp-70h] BYREF
  char v25; // [rsp+E8h] [rbp-20h] BYREF

  v9 = uIDAdjust;
  memset(&mii[1], 0, 80);
  if ( hmDst && hmSrc )
  {
    MenuItemCount = GetMenuItemCount(hmDst);
    if ( uInsert < MenuItemCount )
    {
      v24.cbSize = 80;
      memset_0(&v24.fMask, 0, 0x4CuLL);
      v24.fMask = 18;
      v11 = GetMenuItemInfoW(hmDst, uInsert, 1, &v24) && (v24.fType & 0x800) != 0;
    }
    else
    {
      uInsert = MenuItemCount;
      v11 = 1;
    }
    v12 = uFlags & 1;
    if ( (uFlags & 1) != 0 && !v11 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
      v11 = 1;
    }
    v13 = GetMenuItemCount(hmSrc) - 1;
    if ( v13 >= 0 )
    {
      while ( 1 )
      {
        LODWORD(mii[1]) = 80;
        mii[7] = 0LL;
        *(_QWORD *)((char *)&mii[1] + 4) = 495LL;
        mii[8] = &v25;
        LODWORD(mii[9]) = 256;
        if ( !GetMenuItemInfoW(hmSrc, v13, 1, (LPMENUITEMINFOW)&mii[1]) )
          goto LABEL_17;
        v14 = (HMENU)mii[4];
        if ( (mii[2] & 0x800) != 0 )
        {
          if ( !mii[4] )
          {
            if ( !v11 || LODWORD(mii[3]) != -1 || (uFlags & 4) != 0 )
            {
              v11 = 1;
              goto LABEL_16;
            }
            goto LABEL_17;
          }
        }
        else if ( !mii[4] )
        {
          v15 = LODWORD(mii[3]) + uIDAdjust;
          LODWORD(mii[3]) = v15;
          if ( v15 <= uIDAdjustMax )
          {
            v11 = 0;
            v16 = v15 + 1;
            if ( v9 > v15 )
              v16 = v9;
            v9 = v16;
LABEL_16:
            if ( !InsertMenuItemW(hmDst, uInsert, 1, (LPCMENUITEMINFOW)&mii[1]) )
              return v9;
            goto LABEL_17;
          }
          goto LABEL_17;
        }
        if ( (uFlags & 2) == 0 )
        {
          HIDWORD(mii[1]) &= ~2u;
LABEL_36:
          PopupMenu = CreatePopupMenu();
          mii[4] = PopupMenu;
          if ( !PopupMenu )
            return v9;
          v21 = Shell_MergeMenus(PopupMenu, v14, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
          if ( v9 <= v21 )
            v9 = v21;
          v11 = 0;
          goto LABEL_16;
        }
        v18 = LODWORD(mii[3]) + uIDAdjust;
        LODWORD(mii[3]) = v18;
        if ( v18 <= uIDAdjustMax )
        {
          v19 = v18 + 1;
          if ( v9 > v18 )
            v19 = v9;
          v9 = v19;
          goto LABEL_36;
        }
LABEL_17:
        if ( --v13 < 0 )
        {
          v12 = uFlags & 1;
          break;
        }
      }
    }
    if ( uInsert )
    {
      if ( (unsigned int)_SHIsMenuSeparator2(hmDst, uInsert - 1, 0LL) )
      {
        if ( v11 && (uFlags & 4) == 0 )
          DeleteMenu(hmDst, uInsert, 0x400u);
      }
      else if ( v12 && !v11 )
      {
        InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
      }
    }
    else if ( v11 && (uFlags & 4) == 0 )
    {
      DeleteMenu(hmDst, 0, 0x400u);
    }
  }
  return v9;
}
