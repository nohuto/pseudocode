/*
 * XREFs of PrivateAPI::_anonymous_namespace_::EnterCritInternal
 * Callers:
 *     ??$SyncMessage@$07@DispBrokerClient@DispBroker@@QEAAJPEAU?$AlpcRequest@$07@1@PEAU?$AlpcReply@$07@1@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??1DirectLeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DwmInputThread@CInputManager@@IEAAJPEAX0H@Z
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     ?ProcessPTPInertiaActions@CHidInput@@QEAA_NPEAX_K@Z
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateKeyboardLEDs@CKeyboardSensor@@QEAAXXZ
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?UserInitialize@@YAJXZ
 *     ?W32kTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?WaitAndDispatch@LegacyInputDispatcher@@QEAAJXZ
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 *     ChangeAcquireResourceType
 *     DrvSetWddmDeviceMonitorPowerState
 *     EnterCrit
 *     hdcOpenDCW
 *     InitSystemThread
 *     IVWorkerThread
 *     NtConfigureInputSpace
 *     NtKSTInitialize
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITInitMinuserThread
 *     NtMITMinuserWindowDestroyed
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtMITUninitMinuserThread
 *     NtMITUpdateInputGlobals
 *     NtRIMEnableMonitorMappingForDevice
 *     NtRIMOnPnpNotification
 *     NtRIMOnTimerNotification
 *     NtRIMUnregisterForInput
 *     NtSetCursorInputSpace
 *     NtSetPointerDeviceInputSpace
 *     NtSetShellCursorState
 *     NtUserActivateKeyboardLayout
 *     NtUserChangeDisplaySettings
 *     NtUserCitSetInfo
 *     NtUserClipCursor
 *     NtUserConfigureActivationObject
 *     NtUserCreateActivationObject
 *     NtUserCreateBaseWindow
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSystemThreads
 *     NtUserDestroyActivationObject
 *     NtUserDestroyPalmRejectionDelayZone
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserDownlevelTouchpad
 *     NtUserEnableMouseInPointer
 *     NtUserEnableTouchPad
 *     NtUserGetInputContainerId
 *     NtUserGetPrecisionTouchPadConfiguration
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterLogonProcess
 *     NtUserRegisterManipulationThread
 *     NtUserRegisterSessionPort
 *     NtUserRegisterTouchPadCapable
 *     NtUserReportInertia
 *     NtUserSetDisplayConfig
 *     NtUserSetForegroundRedirectionForActivationObject
 *     NtUserSetInputServiceState
 *     NtUserSetKeyboardState
 *     NtUserSetManipulationInputTarget
 *     NtUserSetPrecisionTouchPadConfiguration
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserSetSysColors
 *     NtUserStopAndEndInertia
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     NtUserUnloadKeyboardLayout
 *     NtUserUnregisterSessionPort
 *     PowerResumeSuspendEvent
 *     ProcessKeyboardInputWorker
 *     RIMOnAsyncPnpWorkNotification
 *     UserEnterUserCritSec
 *     UserPowerInfoCallout
 *     UserProcessFreezeCallout
 *     UserProcessThawCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserSessionSwitchEnterCrit
 *     UserThreadCallout
 *     VideoPortCallout
 *     VideoPortCalloutThread
 *     W32CalloutDispatch
 *     W32kEtwEnableCallback
 *     Win32kBaseDriverEntry
 *     Win32UserInitialize
 *     xxxCreateSystemThreads
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxUserProcessCallout
 * Callees:
 *     EtwTraceAcquiredExclusiveUserCrit
 *     IsEtwUserCritEnabled
 *     IsThreadCrossSessionAttached
 */

__int64 __fastcall PrivateAPI::_anonymous_namespace_::EnterCritInternal(char a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v5; // rax
  __int64 *v6; // rdi
  __int64 v8; // rdi

  v3 = 0LL;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v5 = SGDGetUserSessionState(v2);
  v6 = (__int64 *)ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(v5 + 8));
  if ( v6 )
  {
    EtwTraceAcquiredExclusiveUserCrit();
    v8 = *v6;
    if ( a1 || !IsThreadCrossSessionAttached() )
    {
      return v8;
    }
    return v3;
  }
  else
  {
    EtwTraceAcquiredExclusiveUserCrit();
    return 0LL;
  }
}
