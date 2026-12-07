/*
 * XREFs of ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 * Callers:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUHMENU__@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?GetMenuAncestors@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?GetMenuDepth@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?ItemContainingSubMenu@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_K@Z
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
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
 *     NtUserCheckMenuItem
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
 *     xxxCreateWindowStation
 *     xxxCsDdeInitialize
 *     xxxDoScrollMenu
 *     xxxDrawMenuBarUnderlines
 *     xxxEnableMenuItem
 *     xxxGetMenuBarInfo
 *     xxxGetSysMenu
 *     xxxGetSystemMenu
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
 *     xxxSetSysMenu
 *     xxxTrackPopupMenuEx
 *     xxxTranslateAccelerator
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall SmartObjStackRefBase<tagMENU>::Init(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v6; // rdx
  __int64 result; // rax

  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  v6 = a1 + 1;
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  if ( a2 )
  {
    *a1 = *(_QWORD *)(a2 + 152);
    ++*(_DWORD *)(*(_QWORD *)(a2 + 152) + 8LL);
  }
  result = *(_QWORD *)(v4 + 1520);
  *v6 = result;
  *(_QWORD *)(v4 + 1520) = v6;
  return result;
}
