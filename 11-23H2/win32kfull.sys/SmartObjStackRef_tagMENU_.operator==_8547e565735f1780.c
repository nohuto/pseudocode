/*
 * XREFs of ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 * Callers:
 *     ??9?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?MNInitDrawItemStruct@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     LockDesktopMenu
 *     LockPopupMenu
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
 *     xxxCreateWindowEx
 *     xxxDoScrollMenu
 *     xxxDrawMenuBarUnderlines
 *     xxxGetSysMenu
 *     xxxGetSysMenuPtr
 *     xxxGetSystemMenu
 *     xxxLoadSysDesktopMenu
 *     xxxMenuBarDraw
 *     xxxMNDoubleClick
 *     xxxMNInvertItem
 *     xxxMNSetTop
 *     xxxMNStartMenu
 *     xxxPaintMenuBar
 *     xxxRealDefWindowProc
 *     xxxSendMenuSelect
 *     xxxSetDialogSystemMenu
 *     xxxSetSysMenu
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

bool __fastcall SmartObjStackRef<tagMENU>::operator==(__int64 a1)
{
  return !*(_QWORD *)(a1 + 16) && **(_QWORD **)a1 == 0LL;
}
