/*
 * XREFs of RemoteRedrawScreen
 * Callers:
 *     NtUserRemoteRedrawScreen
 *     RemotePassthruDisable
 *     RemoteShadowCleanup
 *     RemoteShadowStart
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxSwitchDesktop
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall RemoteRedrawScreen(__int64 a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  void *v4; // rdi
  __int128 v6; // [rsp+40h] [rbp-39h] BYREF
  __int64 v7; // [rsp+50h] [rbp-29h]
  __int128 v8; // [rsp+58h] [rbp-21h] BYREF
  __int64 v9; // [rsp+68h] [rbp-11h]
  _BYTE v10[8]; // [rsp+70h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-1h] BYREF
  int v12; // [rsp+88h] [rbp+Fh]
  char v13; // [rsp+A0h] [rbp+27h]
  __int64 v14; // [rsp+B0h] [rbp+37h]

  v3 = WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      13LL,
      4u,
      3u,
      0xDu,
      (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
  }
  if ( gbFreezeScreenUpdates )
  {
    gbFreezeScreenUpdates = 0;
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm(v3, a2, a3) )
    {
      memset_0(v10, 0, 0x48uLL);
      EtwActivityIdControl(3u, &ActivityId);
      v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v12 = 66;
      v13 = -1;
      DrvSetMonitorPowerState(*(_QWORD *)(gpDispInfo + 16LL), 1LL, 0LL, (__int64)v10);
    }
    else
    {
      KeSetEvent(gpRemoteSessionOcclusionEvent, 1, 0);
    }
    if ( gspdeskShouldBeForeground )
    {
      gbDesktopLocked = 0;
      v4 = *(void **)(gspdeskShouldBeForeground + 40LL);
      if ( (*(_DWORD *)(gspdeskShouldBeForeground + 48LL) & 8) == 0 )
      {
        v7 = 0LL;
        v9 = 0LL;
        v6 = 0LL;
        v8 = 0LL;
        PushW32ThreadLock((__int64)v4, &v8, UserDereferenceObject);
        if ( v4 )
        {
          ObfReferenceObject(v4);
        }
        PushW32ThreadLock(gspdeskShouldBeForeground, &v6, UserDereferenceObject);
        if ( gspdeskShouldBeForeground )
        {
          ObfReferenceObject(gspdeskShouldBeForeground);
        }
        xxxSwitchDesktop((__int64)v4, gspdeskShouldBeForeground, 2, 0);
        PopAndFreeW32ThreadLock((__int64)&v6);
        PopAndFreeW32ThreadLock((__int64)&v8);
      }
      LockObjectAssignment(gspdeskShouldBeForeground, 0LL);
    }
  }
  return 0LL;
}
