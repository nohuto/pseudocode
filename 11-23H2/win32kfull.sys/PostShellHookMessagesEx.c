/*
 * XREFs of PostShellHookMessagesEx
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?RotationLockTogglePressed@CLegacyRotationMgr@@UEAAXXZ
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     ?WinlogonWinSpaceCallback@@YAX_K_J@Z
 *     ?xxxApplyDockedOrientation@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxRestoreSlateAutorotationPreferences@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     CalcWindowFullScreen
 *     PostShellHookMessages
 *     PTPEnableHotkeyCallback
 *     SetVisible
 *     xxxEndDeferWindowPosEx
 *     xxxFlashWindow
 *     xxxInheritWindowMonitor
 *     xxxNotifyMonitorChanged
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRedrawFrameAndHook
 *     xxxRedrawTitle
 *     xxxSetInformationThread
 *     xxxSetTrayWindow
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall PostShellHookMessagesEx(unsigned int a1, __int64 a2, struct tagINPUT_MESSAGE_SOURCE *a3)
{
  unsigned __int64 v3; // rbx
  char v6; // dl

  v3 = a1;
  if ( a1 == 12 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        14LL,
        4u,
        2u,
        0xEu,
        (LPGUID)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids);
    }
    CInputGlobals::ClearPtiLastWoken(gpInputGlobals);
  }
  _PostShellHookMsgWorker(*(_DWORD *)(gpsi + 928LL), v3, a2, a3);
}
