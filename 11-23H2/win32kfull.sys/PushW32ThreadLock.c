/*
 * XREFs of PushW32ThreadLock
 * Callers:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
 *     ?DDEImpIncRefInit@@YAHPEAUtagWND@@PEAUtagDDEIMP@@PEAU_TL@@@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxCallGenerateIAMKey@@YAJPEAUtagIAM_KKEY@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     ?xxxLoadUserAndNetworkFonts@@YAXXZ
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHKPEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     ?xxxTooltipCreateCallback@@YAXPEAUHWND__@@H@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     ClassLock
 *     ClientEventCallback
 *     ClientGetListboxString
 *     ClientLoadLibrary
 *     EditionCreateWindowStationEntryPointEx
 *     EditionHandleAndPostKeyEvent
 *     fnHkINLPCBTCREATESTRUCT
 *     NtUserCtxDisplayIOCtl
 *     NtUserDrawCaptionTemp
 *     NtUserfnIMECONTROL
 *     NtUserfnINDEVICECHANGE
 *     NtUserfnINLPHLPSTRUCT
 *     NtUserfnPOWERBROADCAST
 *     NtUserGetClipboardData
 *     NtUserInjectTouchInput
 *     NtUserQueryInformationThread
 *     NtUserRegisterRawInputDevices
 *     NtUserResolveDesktopForWOW
 *     NtUserSendInput
 *     NtUserSwitchDesktop
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     SfnCOPYGLOBALDATA
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDEVICECHANGE
 *     SfnINLPCREATESTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPKDRAWSWITCHWND
 *     SfnINLPMDICREATESTRUCT
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnTOUCHHITTESTING
 *     xxxAddFullScreen
 *     xxxAddShadow
 *     xxxBroadcastMessageEx
 *     xxxChangeClipboardChain
 *     xxxCheckFullScreen
 *     xxxClientAddFontResourceW
 *     xxxClientCopyDDEIn1
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 *     xxxCloseClipboard
 *     xxxConnectService
 *     xxxCreateDesktopEx
 *     xxxCreateWindowStation
 *     xxxCsEvent
 *     xxxDeferredDesktopRotation
 *     xxxDoPaint
 *     xxxDragObject
 *     xxxDrawMenuBarUnderlines
 *     xxxEmptyClipboard
 *     xxxFreeWindow
 *     xxxGetDeviceChangeInfo
 *     xxxHardErrorControl
 *     xxxMessageEvent
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxPSMGetTextExtent
 *     xxxReceiveMessage
 *     xxxRemoveFullScreen
 *     xxxSendMessageBSM
 *     xxxSendMinRectMessages
 *     xxxSendNotifyMessage
 *     xxxSetClipboardViewer
 *     xxxSetProcessWindowStation
 *     xxxSetShellWindow
 *     xxxSnapWindow
 *     xxxSwitchDesktop
 *     xxxSwitchDesktopWithFade
 *     xxxTrackMouseMove
 *     xxxValidateClassAndSize
 *     xxxWaitForInputIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall PushW32ThreadLock(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax

  v6 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v6 = *ThreadWin32Thread;
  }
  result = *(_QWORD *)(v6 + 16);
  *a2 = result;
  *(_QWORD *)(v6 + 16) = a2;
  a2[1] = a1;
  a2[2] = a3;
  return result;
}
