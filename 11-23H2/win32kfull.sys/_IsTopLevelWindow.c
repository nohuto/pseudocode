/*
 * XREFs of _IsTopLevelWindow
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?DoesQualifyForResizeOptimization@@YAHPEAUMOVESIZEDATA@@@Z
 *     ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IsChildWindowCoordinateSpaceBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsNonClientDpiScalingEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?ShouldComposeWindow@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?VisWindow@@YAHPEAUtagWND@@K@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxUpdateTray@@YAXPEAUtagWND@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     EditionPostDwmSpeedHitTest
 *     FeedbackGetWindowSetting
 *     FVisCountable
 *     GetDisplayAffinity
 *     GetGestureConfigSettings
 *     GetNewMonitor
 *     InitializeMonitorInfo
 *     IsTopLevelOrLayeredChildWindow
 *     IsToplevelWindowDesktopComposed
 *     NtUserBeginLayoutUpdate
 *     NtUserDisableImmersiveOwner
 *     NtUserForceWindowToDpiForTest
 *     NtUserGetWindowDisplayAffinity
 *     NtUserIsNonClientDpiScalingEnabled
 *     NtUserSetBridgeWindowChild
 *     NtUserSetBrokeredForeground
 *     NtUserSetFallbackForeground
 *     NtUserSetWindowCompositionAttribute
 *     NtUserSetWindowCompositionTransition
 *     NtUserSetWindowDisplayAffinity
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     NtUserUpdateDefaultDesktopThumbnail
 *     NtUserUpdateLayeredWindow
 *     SelectWindowRgn
 *     SetRedirectedWindow
 *     ShouldHaveShadow
 *     UpdateMonitorForWindowAndChildren
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxNotifyMonitorChanged
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     xxxTrackPopupMenuEx
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTopLevelWindow(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rax
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 104);
  result = 0;
  if ( v1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 8);
      if ( v3 )
      {
        if ( v1 == *(_QWORD *)(v3 + 24) )
        {
          return 1;
        }
      }
    }
  }
  return result;
}
