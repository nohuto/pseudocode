/*
 * XREFs of IsEtwUserCritEnabled
 * Callers:
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     DrvGetCurrentDpiInfo
 *     DxgkEngAcquireWin32kAndPDEVLocks
 *     EnterSharedCrit
 *     EtwTraceAcquiredExclusiveUserCrit
 *     EtwTraceAcquiredSharedUserCrit
 *     EtwTraceReleaseUserCrit
 *     GreGetDCPoint
 *     NtMITGetCursorUpdateHandle
 *     NtMITSetLastInputRecipient
 *     NtUserCheckProcessSession
 *     NtUserEnumDisplayDevices
 *     NtUserGetDC
 *     NtUserGetDoubleClickTime
 *     NtUserGetKeyboardLayout
 *     NtUserGetKeyboardType
 *     NtUserGetMinuserIdForBaseWindow
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserGetSystemDpiForProcess
 *     NtUserIsMouseInPointerEnabled
 *     NtUserMapVirtualKeyEx
 *     NtUserReleaseDC
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserVkKeyScanEx
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     ReferenceDwmApiPort
 *     UserEnterUserCritSecShared
 *     UserGetDesktopIdForCurrentThread
 *     UserGetWindowThreadProcessId
 *     UserReleaseDC
 *     W32pLkmdDataCollectionCallback
 * Callees:
 *     _tlgKeywordOn
 */

_BOOL8 IsEtwUserCritEnabled()
{
  return dword_1C027E3D8 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL)
      || (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0
      && (unsigned __int8)(byte_1C0279068 - 1) > 2u
      && (qword_1C0279050 & 0x8000002010000000uLL) != 0
      && (qword_1C0279058 & 0x8000002010000000uLL) == qword_1C0279058
      || (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
      && (unsigned __int8)(byte_1C0279068 - 1) > 2u
      && (qword_1C0279050 & 0x200000010000000LL) != 0
      && (qword_1C0279058 & 0x200000010000000LL) == qword_1C0279058;
}
