/*
 * XREFs of PopAndFreeAlwaysW32ThreadLock
 * Callers:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     ?xxxLoadUserAndNetworkFonts@@YAXXZ
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHKPEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     ClientEventCallback
 *     ClientGetListboxString
 *     ClientLoadLibrary
 *     EditionCreateWindowStationEntryPointEx
 *     EditionFreeIMEKeyboardLayouts
 *     EditionHandleAndPostKeyEvent
 *     fnHkINLPCBTCREATESTRUCT
 *     NtUserCtxDisplayIOCtl
 *     NtUserDrawCaptionTemp
 *     NtUserfnIMECONTROL
 *     NtUserfnINDEVICECHANGE
 *     NtUserfnINLPHLPSTRUCT
 *     NtUserfnPOWERBROADCAST
 *     NtUserQueryInformationThread
 *     NtUserRegisterRawInputDevices
 *     NtUserResolveDesktopForWOW
 *     SfnCOPYDATA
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
 *     xxxAddShadow
 *     xxxBroadcastMessageEx
 *     xxxClientAddFontResourceW
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 *     xxxCsEvent
 *     xxxDragObject
 *     xxxDrawMenuBarUnderlines
 *     xxxGetDeviceChangeInfo
 *     xxxMessageEvent
 *     xxxPSMGetTextExtent
 *     xxxSendNotifyMessage
 *     xxxSwitchDesktop
 *     xxxValidateClassAndSize
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PopAndFreeAlwaysW32ThreadLock(__int64 a1)
{
  __int64 v2; // rbx
  __int64 *ThreadWin32Thread; // rax

  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  *(_QWORD *)(v2 + 16) = *(_QWORD *)a1;
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
}
