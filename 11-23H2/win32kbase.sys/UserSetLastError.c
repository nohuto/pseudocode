/*
 * XREFs of UserSetLastError
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     _GetAsyncKeyState
 *     _GetKeyboardLayoutList
 *     _GetKeyNameText
 *     _GetKeyState
 *     _RegisterLogonProcess
 *     _SetKeyboardState
 *     ApplySecurityAttributesToWinsta
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     CheckDesktopPolicy
 *     HMAllocObjectEx
 *     HMAssignmentLock
 *     HMValidateHandle
 *     HMValidateSharedHandle
 *     InitClientInfo
 *     InitCreateSharedSection
 *     InitCreateUserCrit
 *     InternalMapVirtualKeyEx
 *     IsPrivileged
 *     NtConfigureInputSpace
 *     NtInputSpaceRegionFromPoint
 *     NtKSTInitialize
 *     NtKSTWait
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITDispatchCompletion
 *     NtMITEnableMouseIntercept
 *     NtMITGetCursorUpdateHandle
 *     NtMITInitMinuserThread
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSetKeyboardOverriderState
 *     NtMITSetLastInputRecipient
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtSetCursorInputSpace
 *     NtSetPointerDeviceInputSpace
 *     NtSetShellCursorState
 *     NtUserActivateKeyboardLayout
 *     NtUserAddVisualIdentifier
 *     NtUserChangeDisplaySettings
 *     NtUserCheckProcessSession
 *     NtUserClipCursor
 *     NtUserCloseWindowStation
 *     NtUserConfigureActivationObject
 *     NtUserCreateActivationObject
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserDestroyActivationObject
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserDownlevelTouchpad
 *     NtUserEnableMouseInPointer
 *     NtUserEnableTouchPad
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetAsyncKeyState
 *     NtUserGetClipCursor
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserGetDpiForMonitor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetHDevName
 *     NtUserGetInputContainerId
 *     NtUserGetInputLocaleInfo
 *     NtUserGetKeyboardLayoutList
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 *     NtUserGetPointerCursorId
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerFrameTimes
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerInputTransform
 *     NtUserGetPointerProprietaryId
 *     NtUserGetPointerType
 *     NtUserGetPrecisionTouchPadConfiguration
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetSystemContentRects
 *     NtUserGetSystemDpiForProcess
 *     NtUserGetUniformSpaceMapping
 *     NtUserGetWindowThreadProcessId
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserPostKeyboardInputMessage
 *     NtUserQueryDisplayConfig
 *     NtUserRegisterManipulationThread
 *     NtUserRegisterSessionPort
 *     NtUserRemoveInjectionDevice
 *     NtUserRemoveVisualIdentifier
 *     NtUserReportInertia
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetDesktopVisualInputSink
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetForegroundRedirectionForActivationObject
 *     NtUserSetKeyboardState
 *     NtUserSetManipulationInputTarget
 *     NtUserSetPrecisionTouchPadConfiguration
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserSetSysColors
 *     NtUserSetSystemContentRects
 *     NtUserStopAndEndInertia
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     NtUserUnregisterSessionPort
 *     RealInternalSetProp
 *     ReleaseCacheDC
 *     RIMExtractPointerPropertyValues
 *     SetLastNtError
 *     UserAddAtomEx
 *     UserAddAtomToAtomTable
 *     UserAddAtomToAtomTableEx
 *     UserCreateBaseWindowHandle
 *     UserDeleteAtom
 *     UserDeleteAtomFromAtomTable
 *     UserDeleteBaseWindowHandle
 *     UserFindAtom
 *     UserFindAtomFromAtomTable
 *     UserGetAtomName
 *     UserGetAtomNameFromAtomTable
 *     UserGlobalAtomTableCallout
 *     UserKSTWait
 *     UserSetLastStatus
 *     ValidateHandleSecure
 *     ValidateHbwnd
 *     ValidateHbwndOwnedByCallingThread
 *     ValidateHdesk
 *     ValidateHmenu
 *     ValidateHmonitor
 *     ValidateHwinsta
 *     ValidateHwndEx
 *     ValidatePwndDesktop
 *     W32GetCurrentThreadDpiHostingBehavior
 *     W32SetCurrentThreadDpiAwarenessContext
 *     xxxCreateThreadInfo
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     <none>
 */

_NT_TIB *__fastcall UserSetLastError(int a1)
{
  _NT_TIB *result; // rax

  result = (_NT_TIB *)KeIsAttachedProcess();
  if ( !(_BYTE)result )
  {
    LODWORD(KeGetPcr()->NtTib.Self[1].Self) = a1;
    result = (_NT_TIB *)PsGetCurrentProcessWow64Process();
    if ( result )
    {
      result = KeGetPcr()->NtTib.Self;
      HIDWORD(result[147].StackBase) = a1;
    }
  }
  return result;
}
