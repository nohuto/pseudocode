/*
 * XREFs of PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 * Callers:
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     hdcOpenDCW
 *     NtHWCursorUpdatePointer
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetAsyncKeyState
 *     NtUserGetClipCursor
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserGetDpiForMonitor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetHDevName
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
 *     NtUserGetPointerType
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetUniformSpaceMapping
 *     NtUserQueryDisplayConfig
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 */

__int64 PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v3; // rax
  PVOID v4; // rdi

  v1 = 0LL;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v3 = SGDGetUserSessionState(v0);
  v4 = ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v3 + 8));
  EtwTraceAcquiredSharedUserCrit();
  if ( v4 )
  {
    return *(_QWORD *)v4;
  }
  return v1;
}
