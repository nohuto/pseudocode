/*
 * XREFs of ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 * Callers:
 *     ??4?$SmartObjStackRef@UtagMENU@@@@QEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     _GetMenuDefaultItem
 *     _GetSubMenu
 *     _ServerFixupMenuDC
 *     _SetMenuDefaultItem
 *     LockDesktopMenu
 *     MenuRecalc
 *     MNLookUpItem
 *     NtUserCheckMenuItem
 *     NtUserCreateWindowEx
 *     NtUserDeleteMenu
 *     NtUserDestroyMenu
 *     NtUserEnableMenuItem
 *     NtUserGetMenuItemRect
 *     NtUserHiliteMenuItem
 *     NtUserMenuItemFromPoint
 *     NtUserRemoveMenu
 *     NtUserSetMenu
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetSystemMenu
 *     NtUserThunkedMenuInfo
 *     NtUserThunkedMenuItemInfo
 *     NtUserTrackPopupMenuEx
 *     xxxCalcMenuBar
 *     xxxCreateWindowEx
 *     xxxDoScrollMenu
 *     xxxDrawMenuBarUnderlines
 *     xxxEnableMenuItem
 *     xxxGetMenuBarInfo
 *     xxxGetSysMenu
 *     xxxGetSysMenuPtr
 *     xxxGetSystemMenu
 *     xxxInsertMenuItem
 *     xxxLoadSysDesktopMenu
 *     xxxMenuBarDraw
 *     xxxMNCanClose
 *     xxxMNChar
 *     xxxMNDoubleClick
 *     xxxMNInvertItem
 *     xxxMNLoop
 *     xxxMNSelectItem
 *     xxxMNSetTop
 *     xxxMNStartMenu
 *     xxxPaintMenuBar
 *     xxxRealDefWindowProc
 *     xxxRealDrawMenuItem
 *     xxxSendMenuSelect
 *     xxxSetDialogSystemMenu
 *     xxxSetMenuItemInfo
 *     xxxSetSysMenu
 *     xxxSetWindowData
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 *__fastcall SmartObjStackRefBase<tagMENU>::operator=(__int64 *a1, __int64 a2)
{
  if ( a2 != *(_QWORD *)*a1 )
  {
    if ( *a1 != gSmartObjNullRef && !--*(_DWORD *)(*a1 + 8) )
    {
      if ( *(_BYTE *)(*a1 + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, *a1);
      }
    }
    if ( a2 )
    {
      *a1 = *(_QWORD *)(a2 + 152);
      ++*(_DWORD *)(*a1 + 8);
    }
    else
    {
      *a1 = gSmartObjNullRef;
    }
  }
  return a1;
}
