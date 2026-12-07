/*
 * XREFs of xxxRemoteDisconnect
 * Callers:
 *     NtUserRemoteDisconnect
 * Callees:
 *     ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GreDrvDisconnect
 *     GreDxgkPreSessionDisconnected
 *     memset_0
 *     PowerOffGdi
 *     PowerOnGdi
 *     RemoteRedrawScreen
 *     RemoveInputDevices
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

// write access to const memory has been detected, the output may be wrong!
__int64 xxxRemoteDisconnect()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  Gre::Base *RemoteContext; // rbp
  int v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 DxgkWin32kInterface; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v27[8]; // [rsp+50h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp-70h] BYREF
  int v29; // [rsp+68h] [rbp-60h]
  char v30; // [rsp+80h] [rbp-48h]
  __int64 v31; // [rsp+90h] [rbp-38h]

  memset_0(v27, 0, 0x48uLL);
  EtwActivityIdControl(3u, &ActivityId);
  v31 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v29 = 21;
  v30 = -1;
  Timeout.QuadPart = 0LL;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  v3 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v1 = WPP_GLOBAL_Control->Flags[0], (v1 & 4) == 0)
    || (LOBYTE(v0) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v0) = 0;
  }
  if ( (_BYTE)v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)WPP_GLOBAL_Control,
      4u,
      3u,
      0xFu,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v1, v0) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  if ( !gbConnected )
  {
    return 0LL;
  }
  if ( !gbIsRITReady )
  {
    return 3221225473LL;
  }
  if ( gProtocolType && !(unsigned int)UserIsWddmConnectedSession() )
  {
    GreDxgkPreSessionDisconnected(0);
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v24, v23);
    (*(void (__fastcall **)(_QWORD))(DxgkWin32kInterface + 376))(0LL);
  }
  gdwHydraHint |= 0x10u;
  memset_0(gstrBaseWinStationName, 0, 0x40uLL);
  if ( gfSessionSwitchBlock )
  {
    return 3221226029LL;
  }
  if ( !gProtocolType && !gbGDIOn )
  {
    v3 = 1;
    PowerOnGdi((__int64)v27, 1, 4u);
  }
  SetConsoleSwitchInProgress(1LL);
  if ( gspdeskDisconnect
    || (Timeout.QuadPart = -3000000000LL,
        UserSessionSwitchLeaveCrit(v5, v4, v6, v7),
        KeWaitForSingleObject(gpEventDiconnectDesktop, WrUserRequest, 0, 0, &Timeout),
        EnterCrit(1LL, 0LL),
        gspdeskDisconnect) )
  {
    v10 = xxxRemoteStopScreenUpdates(v5, v4, v6);
    if ( v10 >= 0 )
    {
      if ( gnShadowers )
      {
        RemoteRedrawScreen(v9, v8, v11);
      }
      if ( (unsigned int)UserIsWddmConnectedSession() )
      {
        GreDxgkPreSessionDisconnected(gProtocolType == 0);
        v10 = xxxRemoteSetDisconnectDisplayMode(
                grpdeskRitInput,
                gProtocolType,
                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v27);
        v14 = DxDdGetDxgkWin32kInterface(v13, v12);
        LOBYTE(v15) = gProtocolType == 0;
        (*(void (__fastcall **)(__int64))(v14 + 376))(v15);
        if ( v10 < 0 )
        {
          RemoteRedrawScreen(v17, v16, v18);
          goto LABEL_28;
        }
        DrvCloseGraphicsDevices(gProtocolType == 0);
      }
      else
      {
        GreDrvDisconnect(RemoteContext);
      }
      gPreviousProtocolType = gProtocolType;
      if ( !gProtocolType )
      {
        UnregisterDeviceClassNotifications();
        RemoveInputDevices(v20, v19, v21);
      }
      OPMDestroyAllProtectedOutputs();
      SetConnectedState(0LL, 0LL);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)P + 32LL))(P);
      CitSessionConnectChange(0LL, 0LL);
      if ( gProtocolType )
      {
        gRemotePreviousMonitorsCount = *(_DWORD *)*gpDispInfo;
      }
      else
      {
        DrvSetGraphicsDevices((__int64)L"TSDDD");
      }
      CleanupRemoteHandles((__int64)RemoteContext);
    }
  }
  else
  {
    v10 = -1073741823;
  }
LABEL_28:
  SetConsoleSwitchInProgress(0LL);
  if ( v10 < 0 && v3 == 1 )
  {
    PowerOffGdi();
  }
  DispBrokerAsyncSessionSwitched();
  return (unsigned int)v10;
}
