/*
 * XREFs of ??0AtomicExecutionCheck@@QEAA@XZ
 * Callers:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnTimer@RapidHPD@@YAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?QueueNotifyTransformableMessage@@YAXPEAUtagWND@@I_K_JHH@Z
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SetProcessFlags@@YAXPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _GetPointerDeviceRects
 *     ComposeWindow
 *     EditionIVSyncForeground
 *     FreeTimer
 *     HideAutorunCursor
 *     NtUserAssociateInputContext
 *     NtUserBlockInput
 *     NtUserBroadcastThemeChangeEvent
 *     NtUserBuildHimcList
 *     NtUserCanCurrentThreadChangeForeground
 *     NtUserCheckMenuItem
 *     NtUserClearForeground
 *     NtUserCopyAcceleratorTable
 *     NtUserDestroyInputContext
 *     NtUserDestroyMenu
 *     NtUserDrawIconEx
 *     NtUserGetGestureConfig
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetLayeredWindowAttributes
 *     NtUserGetOwnerTransformedMonitorRect
 *     NtUserGetPhysicalDeviceRect
 *     NtUserGetPointerDevice
 *     NtUserGetPointerDeviceCursors
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetPointerDeviceRects
 *     NtUserGetPointerDevices
 *     NtUserGetRawInputBuffer
 *     NtUserGetRawInputData
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRawInputDeviceList
 *     NtUserGetRegisteredRawInputDevices
 *     NtUserImpersonateDdeClientWindow
 *     NtUserInjectGesture
 *     NtUserRegisterDManipHook
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterForTooltipDismissNotification
 *     NtUserRegisterHotKey
 *     NtUserRegisterRawInputDevices
 *     NtUserRegisterUserApiHook
 *     NtUserSetActivationFilter
 *     NtUserSetBrokeredForeground
 *     NtUserSetCalibrationData
 *     NtUserSetDisplayMapping
 *     NtUserSetFallbackForeground
 *     NtUserSetGestureConfig
 *     NtUserSetMaxTouchpadSensitivity
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetObjectInformation
 *     NtUserSetProgmanWindow
 *     NtUserSetTaskmanWindow
 *     NtUserSetWindowStationUser
 *     NtUserShellMigrateWindow
 *     NtUserShellRegisterHotKey
 *     NtUserShellSetWindowPos
 *     NtUserUnhookWinEvent
 *     NtUserUnregisterHotKey
 *     NtUserUnregisterUserApiHook
 *     NtUserUpdateInputContext
 *     ProcessHidRawInput
 *     SendDwmIconChange
 *     SetRedirectedWindow
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     SuspendThreadQueue
 *     UnsetLayeredWindow
 *     UpdateWindowMonitor
 *     UserJobCallout
 *     xxxCapture
 *     xxxCompositedPaint
 *     xxxCreateDesktopEx
 *     xxxCreateWindowStation
 *     xxxCsDdeInitialize
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxDwmStopRedirection
 *     xxxFreeWindow
 *     xxxHardErrorControl
 *     xxxInsertMenuItem
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetModernAppWindow
 *     zzzAnimateFade
 *     zzzLockWindowUpdate2
 *     zzzReattachThreads
 *     zzzStartSonar
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

AtomicExecutionCheck *__fastcall AtomicExecutionCheck::AtomicExecutionCheck(AtomicExecutionCheck *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  PERESOURCE *v4; // rax
  __int64 CurrentThreadWin32Thread; // rax
  AtomicExecutionCheck *result; // rax
  int v7; // [rsp+40h] [rbp-18h]

  *(_BYTE *)this = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState() + 8)
    || (v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v3, v2),
        !ExIsResourceAcquiredSharedLite(*v4)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    v7 = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, v7);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  result = this;
  *(_BYTE *)this = 1;
  return result;
}
