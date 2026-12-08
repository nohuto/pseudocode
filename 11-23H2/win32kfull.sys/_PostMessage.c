/*
 * XREFs of _PostMessage
 * Callers:
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?AbnormalDDEPost@@YAKPEAUtagDDECONV@@K@Z
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     _PostMessageCheckIL
 *     _SetMagnificationInputTransform
 *     EditionPostInertiaMessage
 *     NtUserEndMenu
 *     PostDeviceNotification
 *     PostPointerEventMessage
 *     PowerOffGdi
 *     PsW32ScreenSaver_Show
 *     SetMouseTrails
 *     TrackMouseEvent
 *     TryDetachShellFrame
 *     xxxCancelMouseMoveTracking
 *     xxxCancelTrackingForThread
 *     xxxDDETrackSendHook
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNLoop
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxRealDefWindowProc
 *     xxxSysCommand
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 */

__int64 __fastcall PostMessage(struct tagWND *a1, unsigned int a2, unsigned __int64 a3, __int128 *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx

  v4 = 0;
  v5 = _PostTransformableMessageExtended(a1, a2, a3, a4, 0LL, 1);
  if ( v5 < (unsigned __int64)MmSystemRangeStart )
  {
    return (unsigned int)v5;
  }
  LOBYTE(v4) = v5 != 0;
  return v4;
}
