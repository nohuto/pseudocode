/*
 * XREFs of PopAndFreeW32ThreadLock
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxCallGenerateIAMKey@@YAJPEAUtagIAM_KKEY@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@PEAUtagIMEUI@@I_K_J@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     ?xxxTooltipCreateCallback@@YAXPEAUHWND__@@H@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     CleanupW32ThreadLocks
 *     NtUserGetClipboardData
 *     NtUserSwitchDesktop
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     TryDetachShellFrame
 *     xxxAddFullScreen
 *     xxxCancelTracking
 *     xxxChangeClipboardChain
 *     xxxCheckFullScreen
 *     xxxCloseClipboard
 *     xxxDeferredDesktopRotation
 *     xxxDoPaint
 *     xxxEmptyClipboard
 *     xxxFreeWindow
 *     xxxGetDeviceChangeInfo
 *     xxxHardErrorControl
 *     xxxQueryInformationThread
 *     xxxReceiveMessage
 *     xxxRemoveFullScreen
 *     xxxSendMessageBSM
 *     xxxSendMinRectMessages
 *     xxxSetClipboardViewer
 *     xxxSetShellWindow
 *     xxxSnapWindow
 *     xxxSwitchDesktop
 *     xxxTrackMouseMove
 *     xxxWaitForInputIdle
 *     xxxWindowEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PopAndFreeW32ThreadLock(__int64 a1)
{
  __int64 v2; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax

  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  result = *(_QWORD *)a1;
  *(_QWORD *)(v2 + 16) = *(_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    return (*(__int64 (**)(void))(a1 + 16))();
  }
  return result;
}
