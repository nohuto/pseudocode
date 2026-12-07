/*
 * XREFs of xxxSetWindowPos
 * Callers:
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxCreateTooltip@@YAHPEAUtagTOOLTIPWND@@PEAG@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 *     ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 *     ?xxxSendGDIScaledDpiChangedMessage@@YAHPEAUHWND__@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     EditionHandleAltTab
 *     NtUserDrawMenuBar
 *     NtUserRedrawFrame
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxActivateEnabledPopup
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxDestroyWindow
 *     xxxMenuWindowProc
 *     xxxMetricsRecalc
 *     xxxMNOpenHierarchy
 *     xxxMNUpdateShownMenu
 *     xxxMoveWindow
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxRedrawFrameAndHook
 *     xxxSetInternalWindowPos
 *     xxxSetMenu
 *     xxxSetScrollBar
 *     xxxSetShellWindow
 *     xxxSetWindowPlacement
 *     xxxSetWindowStyle
 *     xxxShowScrollBar
 *     xxxSwitchDesktop
 *     xxxSwitchToThisWindow
 *     xxxSwitchWndProc
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxUpdateShadowZorder
 * Callees:
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 *     xxxSetWindowPosAndBand
 */

__int64 __fastcall xxxSetWindowPos(struct tagWND *a1, __int64 *a2, int a3, int a4, int a5, int a6, int a7)
{
  bool v11; // di
  int v12; // eax
  unsigned int v13; // ebp
  struct tagWND *TopLevelHostForComponent; // rax
  struct tagWND *TopLevelWindow; // rsi
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int128 v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-28h]

  v11 = !a2 && (unsigned int)CoreWindowProp::IsComponent(a1) && (a7 & 0xFFFFFFEF) == 3;
  v12 = a7 | 0x60400;
  if ( !v11 )
  {
    v12 = a7;
  }
  v13 = xxxSetWindowPosAndBand(a1, a2, a3, a4, a5, a6, v12, 0);
  if ( v13 )
  {
    if ( v11 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == gpqForeground )
    {
      TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(a1);
      TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)TopLevelHostForComponent);
      if ( TopLevelWindow )
      {
        v21 = 0LL;
        v22 = 0LL;
        v17 = 394259;
        ThreadLock((__int64)TopLevelWindow, (__int64)&v21);
        if ( (*(_BYTE *)(*((_QWORD *)TopLevelWindow + 5) + 24LL) & 8) == 0
          && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) == 0 )
        {
          v17 = 2491411;
        }
        xxxSetWindowPosAndBand(TopLevelWindow, (__int64 *)a1, 0, 0, 0, 0, v17, 0);
        ThreadUnlock1(v19, v18, v20);
      }
    }
  }
  return v13;
}
