/*
 * XREFs of ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 * Callers:
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     GetInheritedMonitor
 *     MNFlushDestroyedPopups
 *     MNFreePopup
 *     MNGetPopupFromMenu
 *     MNSetTimerToCloseHierarchy
 *     MNUnlinkDelayedFreePopups
 *     xxxCallHandleMenuMessages
 *     xxxEnableMenuItem
 *     xxxEndMenu
 *     xxxEndMenuLoop
 *     xxxGetMenuBarInfo
 *     xxxGetSystemMenu
 *     xxxHandleMenuMessages
 *     xxxHiliteMenuItem
 *     xxxInsertMenuItem
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNDismissIfOffMenu
 *     xxxMNDragOver
 *     xxxMNEndMenuState
 *     xxxMNEndMenuStateInternal
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetGapState
 *     xxxMNUpdateDraggingInfo
 *     xxxSetMenuInfo
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     W32GetThreadWin32Thread
 */

_QWORD *__fastcall SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(__int64 *a1)
{
  __int64 ThreadWin32Thread; // rdi
  _QWORD *result; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( *a1 != gSmartObjNullRef && !--*(_DWORD *)(*a1 + 8) )
  {
    if ( *(_BYTE *)(*a1 + 12) )
    {
      Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, *a1);
    }
  }
  result = *(_QWORD **)(ThreadWin32Thread + 1520);
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_QWORD *)(ThreadWin32Thread + 1520) = result;
  }
  return result;
}
