/*
 * XREFs of ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?GetPointerEventTarget@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@PEAPEAUHWND__@@@Z
 *     ?Init@InputThreadState@CInputThreadBase@@QEAAXXZ
 *     ?IsHandleILChecksDisabledForCurrentThread@tagTHREADINFO@@SA_NXZ
 *     ?IsHandleILChecksEnabledForCurrentThread@tagTHREADINFO@@SA_NXZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     _GetDC
 *     _GetDCEx
 *     _GetKeyboardLayout
 *     _GetKeyNameText
 *     ChangeAcquireResourceType
 *     CoalesceInputSourceMouseMoves
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRect
 *     InitSystemThread
 *     IsPointerDeviceAccessible
 *     LeaveCrit
 *     NtMITPostWindowEventMessage
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetAsyncKeyState
 *     NtUserGetDC
 *     NtUserGetHDevName
 *     NtUserGetKeyboardState
 *     NtUserGetPointerInfoList
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserIsMouseInPointerEnabled
 *     NtUserMapVirtualKeyEx
 *     NtUserQueryDisplayConfig
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     NtUserSetInputServiceState
 *     NtUserVkKeyScanEx
 *     UserGetCurrentDesktopId
 *     UserGetDesktopIdForCurrentThread
 *     UserGetMonitorDC
 *     UserIsCurrentThreadGdiScaled
 *     UserIsWindowGdiScaled
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCrit
 *     ValidateHbwndOwnedByCallingThread
 *     ValidateHmenu
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagTHREADINFO *PtiCurrentShared(void)
{
  __int64 ThreadWin32Thread; // rax

  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  ThreadWin32Thread = PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    return *(struct tagTHREADINFO **)ThreadWin32Thread;
  }
  else
  {
    return 0LL;
  }
}
