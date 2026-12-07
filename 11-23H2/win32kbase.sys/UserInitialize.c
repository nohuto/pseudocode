/*
 * XREFs of ?UserInitialize@@YAJXZ
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     ?DrvDriverFailure@@YAJXZ
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CreateKernelEvent
 *     CreateKernelEventObject
 *     FastGetProfileIntFromID
 *     HMUnlockObject
 *     InitCreateObjectDirectory
 *     InitLoadResources
 *     InitVideo
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OpenCacheKeyEx
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateThreadInfo
 *     xxxSystemParametersInfo
 */

__int64 UserInitialize(void)
{
  int v0; // esi
  char v1; // di
  char v2; // dl
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 CurrentProcessWin32Process; // rax
  HANDLE v8; // rcx
  int ObjectDirectory; // ebx
  __int64 v10; // r8
  _KTHREAD *CurrentThread; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  HANDLE v14; // r14
  HANDLE v15; // r14
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  ULONG Length[2]; // [rsp+28h] [rbp-A9h]
  ULONG ResultLength[2]; // [rsp+48h] [rbp-89h] BYREF
  PVOID MappedBase; // [rsp+50h] [rbp-81h] BYREF
  PVOID Object; // [rsp+58h] [rbp-79h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-69h] BYREF
  _QWORD v31[10]; // [rsp+78h] [rbp-59h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+C8h] [rbp-9h] BYREF
  int v33; // [rsp+D4h] [rbp+3h]
  _BYTE v34[12]; // [rsp+E0h] [rbp+Fh] BYREF
  int v35; // [rsp+ECh] [rbp+1Bh]

  memset(v31, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v31[1]);
  v0 = 0;
  v31[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v31[3]) = 28;
  LOBYTE(v31[6]) = -1;
  Object = 0LL;
  MappedBase = 0LL;
  InputBuffer = 0LL;
  v1 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x17u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v20 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v19 = *v20;
          v20[2] = 0LL;
          if ( !*(_DWORD *)(v19 + 8) )
          {
            ResultLength[0] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v20);
        }
      }
    }
  }
  v8 = ghSMSS;
  if ( ghSMSS && gpidLogon )
  {
    ZwClose(ghSMSS);
    ghSMSS = 0LL;
  }
  gdwHydraHint |= 2u;
  if ( gbNonServiceSession )
  {
    Length[0] = *(_DWORD *)SGDGetUserSessionState(v8);
    RtlStringCchPrintfW(
      szWindowStationDirectory,
      256LL,
      L"%ws\\%ld%ws",
      L"\\Sessions",
      *(_QWORD *)Length,
      L"\\Windows\\WindowStations");
  }
  else
  {
    RtlStringCchCopyW(szWindowStationDirectory, 0x100uLL, (size_t *)L"\\Windows\\WindowStations");
  }
  ObjectDirectory = InitCreateObjectDirectory();
  if ( ObjectDirectory >= 0 )
  {
    gpEventPnPWainting = (void *)CreateKernelEvent(SynchronizationEvent, 1u);
    if ( !gpEventPnPWainting )
    {
      goto LABEL_75;
    }
    FastGetProfileIntFromID(0LL, 0x34u, 0x26Fu, 0x1388u, &gdwWaitToKillServiceTimeout, 0);
    *((_DWORD *)gpsi + 559) |= 4u;
    gpEventDiconnectDesktop = (void *)CreateKernelEvent(SynchronizationEvent, 0);
    if ( !gpEventDiconnectDesktop )
    {
      goto LABEL_75;
    }
    if ( !gbNonServiceSession || gbFirstInteractiveSession )
    {
      gbUsingDefaultSectionSize = 0;
      if ( (int)ReserveUserSessionViewsWorker(&Object, &MappedBase, v10) < 0 )
      {
        gdwNOIOSectionSize = 128;
        gdwDesktopSectionSize = 512;
        gbUsingDefaultSectionSize = 1;
        ObjectDirectory = ReserveUserSessionViewsWorker(&Object, &MappedBase, v18);
        if ( ObjectDirectory < 0 )
        {
          goto LABEL_46;
        }
      }
      if ( !InitVideo((__int64)v31) )
      {
        ObjectDirectory = DrvDriverFailure();
        MmUnmapViewInSessionSpace(MappedBase);
        ObfDereferenceObject(Object);
        goto LABEL_46;
      }
      MmUnmapViewInSessionSpace(MappedBase);
      ObfDereferenceObject(Object);
      gbVideoInitialized = 1;
      InputBuffer = 2LL;
      ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, 0LL, 0);
    }
    CurrentThread = KeGetCurrentThread();
    gbUserInitialized = 1;
    ObjectDirectory = xxxCreateThreadInfo(CurrentThread);
    if ( ObjectDirectory < 0 )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(v12) + 2860) )
    {
      v21 = SGDGetUserSessionState(v13);
      xxxSystemParametersInfo(0x51u, *(_DWORD *)(v21 + 2860), 0LL, 0);
      v23 = SGDGetUserSessionState(v22);
      xxxSystemParametersInfo(0x52u, *(_DWORD *)(v23 + 2860), 0LL, 0);
      *(_DWORD *)(SGDGetUserSessionState(v24) + 2860) = 0;
    }
    gpRemoteSessionOcclusionEvent = CreateKernelEventObject(v13, 1u);
    if ( !gpRemoteSessionOcclusionEvent )
    {
LABEL_75:
      ObjectDirectory = -1073741801;
      goto LABEL_46;
    }
    ObjectDirectory = 0;
    if ( (!gbNonServiceSession || gbFirstInteractiveSession) && qword_1C028D230 )
    {
      qword_1C028D230();
    }
    if ( !gbFirstInteractiveSession
      || !gbNonServiceSession
      || gbSetupDPIInitialized
      || (ObjectDirectory = SetDPIinSetup((struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v31), ObjectDirectory >= 0) )
    {
      InitLoadResources(0);
      DestinationString = 0LL;
      ResultLength[1] = 0;
      ResultLength[0] = gdwPolicyFlags;
      do
      {
        v14 = OpenCacheKeyEx(0LL, 51LL, 131097LL, (int *)ResultLength);
        if ( !v14 )
        {
          v0 = 0;
          goto LABEL_36;
        }
        RtlInitUnicodeString(&DestinationString, L"ConvertibleSlateMode");
        if ( ZwQueryValueKey(
               v14,
               &DestinationString,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x14u,
               &ResultLength[1]) >= 0 )
        {
          v0 = v33;
          ResultLength[0] = 0;
        }
        else
        {
          v0 = ResultLength[0] != 0 ? v0 : 0;
        }
        ZwClose(v14);
      }
      while ( ResultLength[0] );
      if ( !v0 )
      {
LABEL_36:
        *((_DWORD *)gpsi + 559) &= ~8u;
        goto LABEL_37;
      }
      *((_DWORD *)gpsi + 559) |= 8u;
LABEL_37:
      DestinationString = 0LL;
      ResultLength[1] = 0;
      ResultLength[0] = gdwPolicyFlags;
      do
      {
        v15 = OpenCacheKeyEx(0LL, 51LL, 131097LL, (int *)ResultLength);
        if ( !v15 )
        {
          goto LABEL_43;
        }
        RtlInitUnicodeString(&DestinationString, L"SystemDockMode");
        if ( ZwQueryValueKey(v15, &DestinationString, KeyValuePartialInformation, v34, 0x14u, &ResultLength[1]) >= 0 )
        {
          v0 = v35;
          ResultLength[0] = 0;
        }
        else
        {
          v0 = ResultLength[0] != 0 ? v0 : 0;
        }
        ZwClose(v15);
      }
      while ( ResultLength[0] );
      if ( !v0 )
      {
LABEL_43:
        *((_DWORD *)gpsi + 559) &= ~0x10u;
        goto LABEL_44;
      }
      *((_DWORD *)gpsi + 559) |= 0x10u;
LABEL_44:
      if ( qword_1C028D0D0 )
      {
        qword_1C028D0D0();
      }
    }
  }
LABEL_46:
  KeSetEvent(gpevtVideoInitialized, 1, 0);
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v1 = 0;
  }
  if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x18u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  UserSessionSwitchLeaveCrit((__int64)v16);
  return (unsigned int)ObjectDirectory;
}
