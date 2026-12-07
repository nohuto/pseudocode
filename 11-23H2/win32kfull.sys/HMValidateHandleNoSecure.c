/*
 * XREFs of HMValidateHandleNoSecure
 * Callers:
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     ?_RemoveNonTaskWindows@@YAHPEAUtagBWL@@PEAUtagWND@@PEAHPEAPEAPEAUHWND__@@@Z
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?DDEImpDecRefInitWorker@@YAXPEAUHWND__@@@Z
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 *     ?DrawIconCallBack@@YAXPEAUHWND__@@I_K_J@Z
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?GetDisplayScalingInfoAndCheckSupported@InkDevice@@AEBAJIPEAM@Z
 *     ?GetReportInfo@InteractiveControlManager@@QEAAJKKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?MakePointerMessageWorker@@YAHPEBUtagPOINTER_INFO@@UtagPOINT@@HHHIPEAXPEA_KPEA_JPEAGPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 *     ?NormalAPCInvalidateCOMPOSITEDWnd@@YAXPEAX00@Z
 *     ?PositionWindowAsync@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 *     ?StartRecalcForDesktop@DesktopRecalc@@YAXPEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 *     ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 *     ?ValidatePointer@InkDevice@@AEBAJI@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxAdvise@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxExecute@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 *     ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 *     ?xxxSendGDIScaledDpiChangedMessage@@YAHPEAUHWND__@@@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@PEAUtagIMEUI@@I_K_J@Z
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxTooltipCreateCallback@@YAXPEAUHWND__@@H@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     _GetAltTabInfo
 *     _GetPointerDeviceType
 *     DeleteFadeSprite
 *     EditionPointerWindowHitTest
 *     GetInputTransformList
 *     HasInputTransform
 *     InternalRegisterClassEx
 *     NtUserQueryWindow
 *     NtUserSetCoreWindowPartner
 *     PointerInfoCopyOutHelperInternal
 *     PrepareSentPointerMessageForClient
 *     PWInsertAfter
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnOUTCBOXSTRING
 *     SfnOUTLBOXSTRING
 *     SfnPOWERBROADCAST
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     UpdateMonitorForWindowAndChildren
 *     UserDetachQueueFromInputWindow
 *     UserGetClientRgn
 *     UserGetMiniWinInfo
 *     UserGetWindowRect
 *     UserIsWindowDesktopComposed
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 *     UserVisrgnFromHwnd
 *     ValidatePointerOffset
 *     xxxArrangeIconicWindows
 *     xxxCallJournalPlaybackHook
 *     xxxCallJournalRecordHook
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackPostHook
 *     xxxDDETrackWindowDying
 *     xxxDragObject
 *     xxxDWP_UpdateUIState
 *     xxxEndDeferWindowPosEx
 *     xxxForceWindowToDpiForTest
 *     xxxGetWindowSmIcon
 *     xxxInternalEnumWindow
 *     xxxMenuWindowProc
 *     xxxMessageEvent
 *     xxxMetricsRecalc
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxProcessEventMessage
 *     xxxProcessSetWindowPosEvent
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxRetrievePointerInputMessage
 *     xxxSetCapture
 *     xxxSetClipboardViewer
 *     xxxSysCommand
 *     xxxWindowFromPoint
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     <none>
 */

__int64 __fastcall HMValidateHandleNoSecure(int a1, char a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14

  v4 = 0LL;
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(gpsi + 8LL) )
  {
    v5 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)a1;
    v6 = HMPkheFromPhe(v5);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v5 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v5 + 25) & 1) == 0
      && *(_BYTE *)(v5 + 24) == a2 )
    {
      return *(_QWORD *)v6;
    }
  }
  return v4;
}
