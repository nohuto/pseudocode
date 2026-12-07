/*
 * XREFs of ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     VideoPortCalloutThread
 * Callees:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_3__lambda_2ffaef142a06e39d44c296ad8819dbf0___
 *     DrvCleanupGraphicsDevices
 *     DrvDisableGraphicsDevices
 *     DrvIsNotUsingGraphicsDevice
 *     DrvLogDiagDisplayChange
 *     DrvSetWddmDeviceMonitorPowerState
 *     DrvUpdateGraphicsDeviceList
 *     DxgkEngNotifyDisplayChange
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     PostWinlogonMessage
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall Win32kPnpNotify(
        struct _VIDEO_WIN32K_CALLBACKS_PARAMS *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  int v3; // ebx
  __int64 v5; // rcx
  __int64 v7; // r14
  PVOID PhysDisp; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+60h] [rbp-38h] BYREF
  __int64 v14; // [rsp+68h] [rbp-30h]
  char v15; // [rsp+B0h] [rbp+18h] BYREF

  v3 = 0;
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 2952) )
  {
    DrvSetWddmDeviceMonitorPowerState((__int64)a1->PhysDisp, 1, 1, (__int64)a2);
  }
  if ( (int)IsxxxSetCsrssThreadDesktopSupported() >= 0 && !grpdeskRitInput )
  {
    *(_BYTE *)(SGDGetUserGdiSessionState(v5) + 20) = 0;
    return 3221225473LL;
  }
  DrvLogDiagDisplayChange((__int64)a1, 6);
  v7 = *((_QWORD *)gpDispInfo + 2);
  if ( a1->Param )
  {
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      v14 = 0LL;
      v13 = 0LL;
      *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v10) + 24) + 1340LL) = 0;
      DrvUpdateGraphicsDeviceList(1);
      v11 = DispBroker::DispBrokerClient::s_pSessionBroker;
      if ( *((_BYTE *)DispBroker::DispBrokerClient::s_pSessionBroker + 8) )
      {
        v11 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
      }
      if ( *v11 )
      {
        if ( gbGDIOn && !(unsigned int)DrvIsNotUsingGraphicsDevice(v7) )
        {
          v3 = DispBroker::DispBrokerClient::AsyncMessageNoAlloc_3__lambda_2ffaef142a06e39d44c296ad8819dbf0___();
        }
        goto LABEL_41;
      }
      if ( (int)IsxxxSetCsrssThreadDesktopSupported() < 0 )
      {
        goto LABEL_34;
      }
      if ( qword_1C028DA28 )
      {
        v3 = qword_1C028DA28(grpdeskRitInput, &v13);
        if ( v3 >= 0 )
        {
LABEL_34:
          v3 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 6u, (__int64)grpdeskRitInput, 0, 0LL, 0LL, 0LL, (__int64)a2, 0LL);
          if ( (int)IsxxxRestoreCsrssThreadDesktopSupported() >= 0 && qword_1C028DA38 )
          {
            qword_1C028DA38(&v13, 0LL);
          }
        }
      }
      else
      {
        v3 = -1073741637;
      }
    }
LABEL_41:
    v12 = PnpNotifyForRemoteSession(0LL, a2);
    v9 = (unsigned __int16)gProtocolType;
    LOWORD(v9) = gProtocolType - 1;
    if ( (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu )
    {
      v3 = v12;
    }
    goto LABEL_43;
  }
  PhysDisp = a1->PhysDisp;
  DrvDisableGraphicsDevices((__int64)PhysDisp);
  if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(v7) && (unsigned int)UserIsWddmConnectedSession() )
  {
    v14 = 0LL;
    v13 = 0LL;
    if ( (int)IsxxxSetCsrssThreadDesktopSupported() < 0 )
    {
LABEL_12:
      v15 = 0;
      v3 = xxxUserSetDisplayConfig(
             0,
             0LL,
             0x88Fu,
             0x406u,
             (__int64)grpdeskRitInput,
             0,
             0LL,
             0LL,
             &v15,
             (__int64)a2,
             0LL);
      if ( v3 < 0 )
      {
        v3 = xxxUserSetDisplayConfig(0, 0LL, 0x80u, 1u, (__int64)grpdeskRitInput, 0, 0LL, 0LL, 0LL, (__int64)a2, 0LL);
      }
      else if ( a1->SurpriseRemoval && v15 )
      {
        DxgkEngNotifyDisplayChange(0LL);
      }
      if ( (int)IsxxxRestoreCsrssThreadDesktopSupported() >= 0 && qword_1C028DA38 )
      {
        qword_1C028DA38(&v13, 0LL);
      }
      goto LABEL_21;
    }
    if ( qword_1C028DA28 )
    {
      v3 = qword_1C028DA28(grpdeskRitInput, &v13);
      if ( v3 >= 0 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      v3 = -1073741637;
    }
  }
LABEL_21:
  PnpNotifyForRemoteSession(PhysDisp, a2);
  if ( v3 >= 0 )
  {
    DrvCleanupGraphicsDevices((__int64)PhysDisp);
  }
  if ( (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu )
  {
    DrvUpdateGraphicsDeviceList(1);
  }
  if ( a1->LockUserSession )
  {
    PostWinlogonMessage(1027, 0LL);
  }
LABEL_43:
  if ( !gProtocolType && !*(_DWORD *)(SGDGetUserSessionState(v9) + 2952)
    || (unsigned int)UserRemoteConnectedSessionUsingWddm() && gbFreezeScreenUpdates )
  {
    DrvSetWddmDeviceMonitorPowerState(0LL, 4, 1, (__int64)a2);
  }
  return (unsigned int)v3;
}
