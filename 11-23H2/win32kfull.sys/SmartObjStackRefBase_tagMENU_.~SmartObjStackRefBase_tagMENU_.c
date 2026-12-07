/*
 * XREFs of ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 * Callers:
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?GetMenuAncestors@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?GetMenuDepth@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?ItemContainingSubMenu@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_K@Z
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     _CheckMenuItem
 *     _GetMenuDefaultItem
 *     _GetSubMenu
 *     _ServerFixupMenuDC
 *     _SetMenuDefaultItem
 *     LockDesktopMenu
 *     LockPopupMenu
 *     MenuRecalc
 *     MNFreeItem
 *     MNLookUpItem
 *     NtUserCheckMenuItem
 *     NtUserDeleteMenu
 *     NtUserDestroyMenu
 *     NtUserEnableMenuItem
 *     NtUserHiliteMenuItem
 *     NtUserMenuItemFromPoint
 *     NtUserRemoveMenu
 *     NtUserSetMenu
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetSystemMenu
 *     UnlockPopupMenu
 *     xxxAddShadow
 *     xxxCalcMenuBar
 *     xxxCreateWindowStation
 *     xxxCsDdeInitialize
 *     xxxDoScrollMenu
 *     xxxEnableMenuItem
 *     xxxGetMenuBarInfo
 *     xxxGetSysMenu
 *     xxxGetSystemMenu
 *     xxxInsertMenuItem
 *     xxxLoadSysDesktopMenu
 *     xxxLoadSysMenu
 *     xxxMenuBarDraw
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNCanClose
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNDoubleClick
 *     xxxMNInvertItem
 *     xxxMNKeyDown
 *     xxxMNLoop
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetTop
 *     xxxMNStartMenu
 *     xxxMNUpdateShownMenu
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxPaintMenuBar
 *     xxxRealDrawMenuItem
 *     xxxSendMenuSelect
 *     xxxSetDialogSystemMenu
 *     xxxSetMenuInfo
 *     xxxSetMenuItemInfo
 *     xxxSetSysMenu
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 *     xxxTranslateAccelerator
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 *ThreadWin32Thread; // rax
  _QWORD *result; // rax

  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  if ( *a1 != gSmartObjNullRef && !--*(_DWORD *)(*a1 + 8) )
  {
    if ( *(_BYTE *)(*a1 + 12) )
    {
      Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, *a1);
    }
  }
  result = *(_QWORD **)(v2 + 1520);
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_QWORD *)(v2 + 1520) = result;
  }
  return result;
}
