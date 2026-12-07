/*
 * XREFs of ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 * Callers:
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@PEAUtagPOPUPMENU@@@Z
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     GetInheritedMonitor
 *     MNFlushDestroyedPopups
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
 *     xxxMenuWindowProc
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
 *     xxxMNStartMenuState
 *     xxxMNUpdateDraggingInfo
 *     xxxSetMenuInfo
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall SmartObjStackRefBase<tagPOPUPMENU>::Init(_QWORD *a1, __int64 a2)
{
  __int64 ThreadWin32Thread; // rax
  _QWORD *v5; // r9
  __int64 v6; // r10
  __int64 result; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v5 = a1 + 1;
  v6 = ThreadWin32Thread;
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  if ( a2 )
  {
    *a1 = *(_QWORD *)(a2 + 88);
    ++*(_DWORD *)(*(_QWORD *)(a2 + 88) + 8LL);
  }
  result = *(_QWORD *)(ThreadWin32Thread + 1520);
  *v5 = result;
  *(_QWORD *)(v6 + 1520) = v5;
  return result;
}
