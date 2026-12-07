/*
 * XREFs of xxxRemoteReconnect
 * Callers:
 *     NtUserRemoteReconnect
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?DrvGetRemoteDeviceCount@@YAIXZ
 *     ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AttachInputDevices
 *     DrvCloseRemoteGraphicsDevices
 *     DrvOcclusionStateChangeNotify
 *     DrvOpenLocalGraphicsDevices
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreMultiUserSetDisplayDriverName
 *     InitKeyboard
 *     memmove
 *     memset_0
 *     RegisterCDROMNotify
 *     RemoteRedrawScreen
 *     RemoveInputDevices
 *     SetMouseTrails
 *     SetPointer
 *     TransitionCursorSuppressionState
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxRemoteReconnect(unsigned __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 RemoteContext; // r13
  int *v8; // rcx
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  __int64 v11; // rdx
  _OWORD *v12; // rax
  _OWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int Win32kDriverObject; // esi
  int v19; // ebx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  wchar_t *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r12
  char *v29; // rax
  char *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // eax
  BOOL v34; // r12d
  int v35; // r12d
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  void (__fastcall *v48)(__int64, _QWORD); // rdi
  Gre::Base *v49; // rcx
  unsigned int RemoteDeviceCount; // eax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  bool v57; // zf
  unsigned int *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  char v62; // dl
  PVOID *Object; // [rsp+20h] [rbp-398h]
  PVOID *Objecta; // [rsp+20h] [rbp-398h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-390h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-380h]
  __int64 v67; // [rsp+48h] [rbp-370h]
  _BYTE v68[4]; // [rsp+60h] [rbp-358h] BYREF
  int v69; // [rsp+64h] [rbp-354h] BYREF
  unsigned __int16 v70; // [rsp+68h] [rbp-350h]
  BOOL v71; // [rsp+6Ch] [rbp-34Ch]
  char *v72; // [rsp+70h] [rbp-348h]
  int v73; // [rsp+78h] [rbp-340h]
  int v74; // [rsp+7Ch] [rbp-33Ch]
  int v75; // [rsp+80h] [rbp-338h]
  int v76; // [rsp+84h] [rbp-334h]
  PVOID v77; // [rsp+88h] [rbp-330h] BYREF
  int v78; // [rsp+94h] [rbp-324h]
  unsigned int v79; // [rsp+98h] [rbp-320h]
  PVOID v80; // [rsp+A0h] [rbp-318h] BYREF
  unsigned __int64 v81; // [rsp+A8h] [rbp-310h]
  _BYTE v82[328]; // [rsp+B8h] [rbp-300h] BYREF
  _BYTE v83[32]; // [rsp+200h] [rbp-1B8h] BYREF
  __int64 v84; // [rsp+220h] [rbp-198h]
  __int64 v85; // [rsp+228h] [rbp-190h]
  __int64 v86; // [rsp+230h] [rbp-188h]
  __int64 v87; // [rsp+238h] [rbp-180h]
  __int64 v88; // [rsp+240h] [rbp-178h]
  __int128 v89; // [rsp+250h] [rbp-168h]
  __int128 v90; // [rsp+260h] [rbp-158h]
  __int128 v91; // [rsp+270h] [rbp-148h]
  __int128 v92; // [rsp+280h] [rbp-138h]
  char v93[58]; // [rsp+290h] [rbp-128h] BYREF
  __int128 v94; // [rsp+2CAh] [rbp-EEh]
  __int16 v95; // [rsp+2DAh] [rbp-DEh]
  __int128 v96; // [rsp+2DCh] [rbp-DCh]
  int v97; // [rsp+2ECh] [rbp-CCh]
  int v98; // [rsp+2F0h] [rbp-C8h]
  int v99; // [rsp+2F4h] [rbp-C4h]
  unsigned __int16 v100; // [rsp+308h] [rbp-B0h]
  __int64 v101; // [rsp+30Ch] [rbp-ACh]
  int v102; // [rsp+314h] [rbp-A4h]
  int v103; // [rsp+318h] [rbp-A0h]
  int v104; // [rsp+31Ch] [rbp-9Ch]
  int v105; // [rsp+324h] [rbp-94h]
  _BYTE v106[8]; // [rsp+340h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+348h] [rbp-70h] BYREF
  int v108; // [rsp+358h] [rbp-60h]
  char v109; // [rsp+370h] [rbp-48h]
  __int64 v110; // [rsp+380h] [rbp-38h]

  v81 = a1;
  memset_0(v106, 0, 0x48uLL);
  EtwActivityIdControl(3u, &ActivityId);
  v110 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v108 = 22;
  v109 = -1;
  v71 = 0;
  v73 = 0;
  v74 = 0;
  v78 = *(_DWORD *)(SGDGetUserSessionState(v3, v2, v4) + 15944) + 1;
  v76 = 0;
  v75 = 0;
  v70 = gProtocolType;
  memset_0(v83, 0, 0x140uLL);
  v69 = 0;
  v72 = 0LL;
  LODWORD(v5) = 0;
  RemoteContext = GreGetRemoteContext();
  LOBYTE(v6) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  v8 = &WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)WPP_GLOBAL_Control,
      4u,
      3u,
      0x10u,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v8, v6) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  gdwHydraHint |= 0x20u;
  v9 = (_OWORD *)a1;
  if ( a1 + 320 < a1 || a1 + 320 > MmUserProbeAddress )
  {
    v9 = (_OWORD *)MmUserProbeAddress;
  }
  v10 = v82;
  v11 = 2LL;
  do
  {
    *v10 = *v9;
    v10[1] = v9[1];
    v10[2] = v9[2];
    v10[3] = v9[3];
    v10[4] = v9[4];
    v10[5] = v9[5];
    v10[6] = v9[6];
    v10 += 8;
    *(v10 - 1) = v9[7];
    v9 += 8;
    --v11;
  }
  while ( v11 );
  *v10 = *v9;
  v10[1] = v9[1];
  v10[2] = v9[2];
  v10[3] = v9[3];
  v12 = v83;
  v13 = v82;
  v14 = 2LL;
  do
  {
    *v12 = *v13;
    v12[1] = v13[1];
    v12[2] = v13[2];
    v12[3] = v13[3];
    v12[4] = v13[4];
    v12[5] = v13[5];
    v12[6] = v13[6];
    v12 += 8;
    *(v12 - 1) = v13[7];
    v13 += 8;
    --v14;
  }
  while ( v14 );
  *v12 = *v13;
  v12[1] = v13[1];
  v12[2] = v13[2];
  v12[3] = v13[3];
  if ( gfSessionSwitchBlock )
  {
    return 3221225473LL;
  }
  SetConsoleSwitchInProgress(1LL);
  SetMouseTrails(0);
  gpThinWireCache = ThinWireCache;
  result = PopulateUMKMHandlePair(v86, gRemoteMouseChannelHandlePair);
  if ( (int)result >= 0 )
  {
    result = PopulateUMKMHandlePair(v87, gRemoteKeyboardChannelHandlePair);
    Win32kDriverObject = result;
    if ( (int)result >= 0 )
    {
      gRemoteNumMonitors = *(_DWORD *)(a1 + 20);
      gRemotePrimaryMonitor = *(_DWORD *)(a1 + 24);
      ghRemoteVideoChannel = v84;
      ghRemoteBeepChannel = v85;
      ghRemoteThinwireChannel = v88;
      gRemoteClientKeyboardType = v101;
      *((_DWORD *)&gRemoteClientKeyboardType + 2) = v102;
      v19 = v98;
      *(_DWORD *)(SGDGetUserSessionState(gRemoteClientKeyboardType, v16, v17) + 15920) = v19;
      v20 = v99;
      *(_DWORD *)(SGDGetUserSessionState(v22, v21, v23) + 13828) = v20;
      v79 = gbRemoteFxSession;
      gbRemoteFxSession = v105;
      *(_DWORD *)(RemoteContext + 64) = v105;
      gRemoteTerminalLuid = *(_QWORD *)(a1 + 304);
      gRemoteSessionUseWddm = *(_DWORD *)(a1 + 312);
      gRemoteDisplayDeviceName = *(_OWORD *)(a1 + 162);
      *((_OWORD *)&gRemoteDisplayDeviceName + 1) = *(_OWORD *)(a1 + 178);
      *((_QWORD *)&gRemoteDisplayDeviceName + 4) = *(_QWORD *)(a1 + 194);
      *(_OWORD *)&gstrBaseWinStationName = v89;
      *((_OWORD *)&gstrBaseWinStationName + 1) = v90;
      *((_OWORD *)&gstrBaseWinStationName + 2) = v91;
      *((_OWORD *)&gstrBaseWinStationName + 3) = v92;
      gWinStationInfo = v94;
      *((_WORD *)&gWinStationInfo + 8) = v95;
      *(_OWORD *)((char *)&gWinStationInfo + 20) = v96;
      *((_DWORD *)&gWinStationInfo + 9) = v97;
      v24 = wcschr(gstrBaseWinStationName, 0x23u);
      if ( v24 )
      {
        *v24 = 0;
      }
      if ( gProtocolType )
      {
        LODWORD(HandleInformation) = 0;
        FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v69, (__int64)HandleInformation);
        v26 = gpsi;
        if ( !v69 )
        {
          *(_DWORD *)(gpsi + 2236LL) &= ~4u;
          goto LABEL_24;
        }
      }
      else
      {
        v26 = gpsi;
      }
      *(_DWORD *)(v26 + 2236) |= 4u;
LABEL_24:
      v27 = *(_QWORD *)(RemoteContext + 40);
      if ( v27 )
      {
        v28 = -1LL;
        do
        {
          ++v28;
        }
        while ( *(_WORD *)(v27 + 2 * v28) );
        v5 = v28 + 1;
        v29 = (char *)Win32AllocPoolWithQuotaZInit(2 * v5, 2020897621LL);
        v30 = v29;
        v72 = v29;
        if ( !v29 )
        {
          Win32kDriverObject = -1073741801;
          goto LABEL_75;
        }
        memmove(v29, *(const void **)(RemoteContext + 40), 2 * v5);
      }
      v31 = gVideoFileObject;
      if ( !gVideoFileObject && ghRemoteVideoChannel )
      {
        v80 = 0LL;
        Win32kDriverObject = ObReferenceObjectByHandle(ghRemoteVideoChannel, 0, 0LL, 0, &v80, 0LL);
        if ( Win32kDriverObject >= 0 )
        {
          gVideoFileObject = v80;
          IoGetRelatedDeviceObject((PFILE_OBJECT)v80);
          v77 = 0LL;
          Win32kDriverObject = ObReferenceObjectByHandle(ghRemoteThinwireChannel, 0, 0LL, 0, &v77, 0LL);
          gThinwireFileObject = v77;
          if ( Win32kDriverObject >= 0 )
          {
            LODWORD(v67) = 19;
            LODWORD(MessageGuid) = 8;
            LODWORD(Objecta) = gRemotePrimaryMonitor;
            if ( !(unsigned int)GreMultiUserInitSession(
                                  RemoteContext,
                                  ghRemoteThinwireChannel,
                                  gpThinWireCache,
                                  gRemoteNumMonitors,
                                  (__int64)Objecta,
                                  gVideoFileObject,
                                  gThinwireFileObject,
                                  (__int64)MessageGuid,
                                  (__int64)v93,
                                  v67,
                                  gRemoteDisplayDeviceName) )
            {
              Win32kDriverObject = -1073741823;
            }
          }
        }
      }
      else if ( !ghRemoteVideoChannel )
      {
        LODWORD(v67) = 19;
        LODWORD(MessageGuid) = 8;
        LODWORD(Object) = gRemotePrimaryMonitor;
        if ( !(unsigned int)GreMultiUserInitSession(
                              RemoteContext,
                              ghRemoteThinwireChannel,
                              gpThinWireCache,
                              gRemoteNumMonitors,
                              (__int64)Object,
                              gVideoFileObject,
                              gThinwireFileObject,
                              (__int64)MessageGuid,
                              (__int64)v93,
                              v67,
                              gRemoteDisplayDeviceName) )
        {
          Win32kDriverObject = -1073741823;
        }
      }
      if ( Win32kDriverObject < 0 )
      {
        goto LABEL_128;
      }
      v32 = ghRemoteBeepChannel;
      if ( ghRemoteBeepChannel )
      {
        v77 = 0LL;
        Win32kDriverObject = ObReferenceObjectByHandle(ghRemoteBeepChannel, 0, 0LL, 0, &v77, 0LL);
        gpRemoteBeepDevice = v77;
      }
      if ( Win32kDriverObject < 0 )
      {
LABEL_128:
        v30 = v72;
        goto LABEL_75;
      }
      if ( gnShadowers )
      {
        xxxRemoteStopScreenUpdates(v32, v31, v25);
      }
      v30 = v72;
      if ( v100 == gPreviousProtocolType || !gPreviousProtocolType )
      {
        v34 = 0;
      }
      else
      {
        if ( v72 )
        {
          v33 = GreMultiUserSetDisplayDriverName(RemoteContext, (int)v5 - 1, v72);
          v34 = 0;
          if ( !v33 )
          {
            goto LABEL_103;
          }
        }
        else
        {
          v34 = 0;
        }
        Win32kDriverObject = xxxRemoteSetDisconnectDisplayMode(
                               grpdeskRitInput,
                               gProtocolType,
                               (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v106);
        if ( Win32kDriverObject < 0 )
        {
LABEL_75:
          SetMouseTrails(v78);
          v57 = Win32kDriverObject == 0;
          if ( Win32kDriverObject < 0 )
          {
            if ( v71 )
            {
              GreDrvDisconnect((Gre::Base *)RemoteContext);
            }
            v57 = Win32kDriverObject == 0;
          }
          if ( v57 && !gProtocolType )
          {
            v58 = (unsigned int *)SGDGetUserSessionState(v55, v54, v56);
            RtlSetActiveConsoleId(*v58);
          }
          if ( !gProtocolType )
          {
            DrvNotifySessionStateChange(4LL);
          }
          if ( Win32kDriverObject < 0 )
          {
            CleanupRemoteHandles(RemoteContext);
          }
          SetConsoleSwitchInProgress(0LL);
          LOBYTE(v59) = 1;
          DxgkEngNotifyDisplayChange(v59);
          if ( Win32kDriverObject < 0 )
          {
            v61 = v79;
            gbRemoteFxSession = v79;
            *(_DWORD *)(RemoteContext + 64) = v79;
            if ( v73 )
            {
              UnregisterDeviceClassNotifications();
            }
            if ( v74 )
            {
              DrvCloseGraphicsDevices(1LL);
            }
            if ( v75 )
            {
              SetProtocolType(v70);
            }
            if ( v76 )
            {
              DrvSetGraphicsDevices((__int64)v93);
            }
          }
          if ( v30 )
          {
            Win32FreePool(v30);
          }
          if ( !Win32kDriverObject )
          {
            v60 = gProtocolType;
            if ( gProtocolType )
            {
              LODWORD(HandleInformation) = 0;
              DrvEscapeRemoteDrivers(
                *(_QWORD *)(gpDispInfo + 16LL),
                gProtocolType,
                *(_QWORD *)(RemoteContext + 40),
                6LL,
                0LL,
                (__int64)HandleInformation);
            }
          }
          DrvOcclusionStateChangeNotify(v61, v60);
          DispBrokerAsyncSessionSwitched();
          return (unsigned int)Win32kDriverObject;
        }
        if ( *(_DWORD *)(v81 + 288) )
        {
          DrvCloseRemoteGraphicsDevices();
        }
        if ( v30 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, 8, v93) )
        {
LABEL_103:
          Win32kDriverObject = -1073741823;
          goto LABEL_75;
        }
      }
      SetProtocolType(v100);
      if ( !gProtocolType )
      {
        DrvNotifySessionStateChange(3LL);
      }
      v75 = 1;
      if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
      {
        if ( gProtocolType == gPreviousProtocolType )
        {
          Win32kDriverObject = GreDrvReconnect((Gre::Base *)RemoteContext);
          LOBYTE(v34) = Win32kDriverObject >= 0;
          v71 = v34;
          v35 = 0;
        }
        else
        {
          v35 = 1;
          Win32kDriverObject = GreDrvConnect(RemoteContext);
          v71 = Win32kDriverObject >= 0;
        }
      }
      else
      {
        v35 = 1;
        if ( !gProtocolType )
        {
          Win32kDriverObject = DrvOpenLocalGraphicsDevices(0LL);
          if ( Win32kDriverObject < 0 )
          {
            goto LABEL_75;
          }
          v74 = 1;
        }
      }
      v76 = 1;
      if ( (unsigned int)DrvSetGraphicsDevices((__int64)v93) )
      {
        DispBrokerAsyncSessionSwitched();
        if ( v103 || (v39 = gPreviousProtocolType, gProtocolType != gPreviousProtocolType) || v104 )
        {
          Win32kDriverObject = 0;
          if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(gpDispInfo + 16LL))
            || (unsigned int)DrvSessionHasAnyGraphicsDevice() )
          {
            if ( v104 || (v40 = 2191LL, !gProtocolType) )
            {
              v40 = 2447LL;
            }
            LOBYTE(HandleInformation) = 0;
            Win32kDriverObject = xxxUserSetDisplayConfig(
                                   0LL,
                                   0LL,
                                   v40,
                                   2LL,
                                   gspdeskShouldBeForeground,
                                   (__int64)HandleInformation,
                                   0LL,
                                   0LL,
                                   0LL,
                                   (__int64)v106,
                                   0LL);
            if ( Win32kDriverObject < 0 )
            {
              v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v62 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v62,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  17LL,
                  4u,
                  3u,
                  0x11u,
                  (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
              }
              goto LABEL_75;
            }
          }
        }
        v41 = gProtocolType;
        if ( gProtocolType )
        {
          if ( v35 )
          {
            LODWORD(HandleInformation) = 8;
            if ( !(unsigned int)DrvEscapeRemoteDrivers(
                                  *(_QWORD *)(gpDispInfo + 16LL),
                                  gProtocolType,
                                  *(_QWORD *)(RemoteContext + 40),
                                  2LL,
                                  gptmrWD,
                                  (__int64)HandleInformation) )
            {
              Win32kDriverObject = -1073741823;
            }
          }
          AttachInputDevices(0LL, v41, v38);
        }
        else
        {
          if ( gPreviousProtocolType )
          {
            RemoveInputDevices(v39, gProtocolType, v38);
          }
          if ( !gpWin32kDriverObject )
          {
            Win32kDriverObject = GetWin32kDriverObject();
          }
          AttachInputDevices(1LL, v41, v38);
          (**(void (__fastcall ***)(PVOID))P)(P);
          LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v68);
          RegisterCDROMNotify();
          v73 = 1;
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v68);
        }
        RemoteRedrawScreen(v43, v42, v44);
        InitKeyboard();
        UpdateKeyLights(0LL);
        SetPointer((CursorApiRouter *)1);
        v45 = gCursorSuppressionState;
        gCursorSuppressionState = 9;
        TransitionCursorSuppressionState(10LL, 0LL);
        if ( ((v45 - 1) & 0xFFFFFFFB) != 0 )
        {
          v45 = 2;
        }
        TransitionCursorSuppressionState(v45, 0LL);
        SetConnectedState(1LL, gbConnectCompleted);
        if ( gProtocolType )
        {
          LODWORD(HandleInformation) = 0;
          FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v69, (__int64)HandleInformation);
          v47 = gpsi;
          if ( !v69 )
          {
            *(_DWORD *)(gpsi + 2236LL) &= ~4u;
            goto LABEL_74;
          }
        }
        else
        {
          v47 = gpsi;
        }
        *(_DWORD *)(v47 + 2236) |= 4u;
LABEL_74:
        v48 = *(void (__fastcall **)(__int64, _QWORD))(DxDdGetDxgkWin32kInterface(v47, v46) + 384);
        RemoteDeviceCount = DrvGetRemoteDeviceCount(v49);
        LOBYTE(v51) = gProtocolType == 0;
        v48(v51, RemoteDeviceCount);
        LOBYTE(v52) = gProtocolType == 0;
        LOBYTE(v53) = 1;
        CitSessionConnectChange(v53, v52);
        v30 = v72;
        goto LABEL_75;
      }
      if ( gnShadowers )
      {
        RemoteRedrawScreen(0LL, v36, v37);
      }
      goto LABEL_103;
    }
  }
  return result;
}
