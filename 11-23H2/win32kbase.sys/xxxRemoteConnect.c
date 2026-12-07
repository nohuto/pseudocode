/*
 * XREFs of xxxRemoteConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     CleanupRemoteHandles
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_a27ee16dd2d74bc8613ac0553628de9a___
 *     DrvEscapeRemoteDrivers
 *     DxgkEngNotifyDisplayChange
 *     FastGetProfileIntW
 *     GreDrvConnect
 *     GreMultiUserInitSession
 *     InitLoadResources
 *     InitVideo
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PopulateUMKMHandlePair
 *     PowerConnectionEvent
 *     SetConnectCompletedState
 *     SetConsoleSwitchInProgress
 *     SetProtocolType
 *     wcschr
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall xxxRemoteConnect(__int64 a1, int a2, wchar_t *a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r14
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 result; // rax
  int v13; // edi
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rcx
  wchar_t *v18; // rax
  _DWORD *v19; // rax
  HANDLE v20; // rcx
  __int64 v21; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v22; // rsi
  int v23; // eax
  __int64 Pool2; // rbx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int *v30; // rax
  __int64 v31; // rcx
  int v32; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v34; // rcx
  char v35; // bl
  char v36; // di
  _DEVICE_OBJECT *RelatedDeviceObject; // rbx
  __int64 v38; // rcx
  _QWORD *v39; // rax
  POOL_FLAGS v40; // r10
  unsigned __int16 *v41; // [rsp+40h] [rbp-C0h]
  ULONG Tag; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h]
  unsigned __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  PVOID v45; // [rsp+78h] [rbp-88h] BYREF
  PVOID v46; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v49; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T v50[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i BackTrace[10]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG Value; // [rsp+190h] [rbp+90h] BYREF

  Value = 0;
  v10 = *(_QWORD *)(SGDGetSessionState(a1) + 24) + 3016LL;
  if ( *(_DWORD *)a1 )
  {
    if ( qword_1C028D218 )
    {
      result = qword_1C028D218();
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( qword_1C028D220 )
      {
        return qword_1C028D220(a1, a3, a4);
      }
    }
    return 3221225659LL;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v8) = 0;
  }
  LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      gBaseLog,
      4u,
      0xEu,
      0xAu,
      &WPP_e275ad68cbf4396ee51bb6cf0f267e1a_Traceguids,
      a3);
  }
  gdwHydraHint |= 8u;
  if ( (PVOID)PsGetCurrentProcess(v11, v8, v9) != gpepCSRSS )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( gfSwitchInProgress )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( gfSessionSwitchBlock )
  {
    return 3221225473LL;
  }
  SetConsoleSwitchInProgress(1LL);
  *(_QWORD *)&gpThinWireCache = &ThinWireCache;
  result = PopulateUMKMHandlePair(*(void **)(a1 + 48), (__int64)&gRemoteMouseChannelHandlePair);
  if ( (int)result >= 0 )
  {
    result = PopulateUMKMHandlePair(*(void **)(a1 + 56), (__int64)&gRemoteKeyboardChannelHandlePair);
    v13 = result;
    if ( (int)result >= 0 )
    {
      gRemoteNumMonitors = *(_DWORD *)(a1 + 20);
      gRemotePrimaryMonitor = *(_DWORD *)(a1 + 24);
      ghRemoteVideoChannel = *(HANDLE *)(a1 + 32);
      ghRemoteBeepChannel = *(HANDLE *)(a1 + 40);
      ghRemoteThinwireChannel = *(HANDLE *)(a1 + 64);
      SetProtocolType(*(unsigned __int16 *)(a1 + 264));
      gPreviousProtocolType = *(_WORD *)(a1 + 264);
      gRemoteClientKeyboardType = *(_QWORD *)(a1 + 268);
      dword_1C02862A8 = *(_DWORD *)(a1 + 276);
      v14 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(SGDGetUserSessionState(v15) + 15912) = v14;
      v16 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(SGDGetUserSessionState(v17) + 13820) = v16;
      gRemoteTerminalLuid = *(_QWORD *)(a1 + 304);
      gRemoteSessionUseWddm = *(_DWORD *)(a1 + 312);
      gRemotePreviousMonitorsCount = gRemoteNumMonitors;
      *(_OWORD *)&gRemoteDisplayDeviceName = *(_OWORD *)(a1 + 162);
      xmmword_1C02862D0 = *(_OWORD *)(a1 + 178);
      qword_1C02862E0 = *(_QWORD *)(a1 + 194);
      gWinStationInfo = *(_OWORD *)(a1 + 202);
      word_1C0286358 = *(_WORD *)(a1 + 218);
      xmmword_1C028635C = *(_OWORD *)(a1 + 220);
      dword_1C028636C = *(_DWORD *)(a1 + 236);
      memset(&gstrBaseWinStationName, 0, 0x40uLL);
      *(_OWORD *)&gstrBaseWinStationName = *(_OWORD *)(a1 + 80);
      xmmword_1C0286230 = *(_OWORD *)(a1 + 96);
      xmmword_1C0286240 = *(_OWORD *)(a1 + 112);
      xmmword_1C0286250 = *(_OWORD *)(a1 + 128);
      v18 = wcschr(&gstrBaseWinStationName, 0x23u);
      if ( v18 )
      {
        *v18 = 0;
      }
      v43 = gbRemoteFxSession;
      gbRemoteFxSession = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(v10 + 64) = *(_DWORD *)(a1 + 292);
      if ( *(_DWORD *)(a1 + 292) )
      {
        *(_QWORD *)(v10 + 68) = *(_QWORD *)(a1 + 296);
      }
      gbConnected = 1;
      if ( qword_1C028E2C0 && (unsigned int)qword_1C028E2C0(0LL) )
      {
        FastGetProfileIntW(0LL, 39LL, (const WCHAR *)L"CursorBlinkEnable", 0, &Value, 0);
        v19 = gpsi;
        if ( !Value )
        {
          *((_DWORD *)gpsi + 559) &= ~4u;
LABEL_23:
          if ( gVideoFileObject )
          {
            if ( !ghRemoteVideoChannel )
            {
LABEL_25:
              if ( (unsigned int)GreMultiUserInitSession(
                                   v10,
                                   (__int64)ghRemoteThinwireChannel,
                                   *(__int64 *)&gpThinWireCache,
                                   gRemoteNumMonitors,
                                   gRemotePrimaryMonitor,
                                   (__int64)gVideoFileObject,
                                   (__int64)gThinwireFileObject,
                                   a2,
                                   a3,
                                   19,
                                   &gRemoteDisplayDeviceName) )
              {
                goto LABEL_26;
              }
LABEL_90:
              v13 = -1073741823;
              goto LABEL_41;
            }
LABEL_26:
            v20 = ghRemoteBeepChannel;
            if ( ghRemoteBeepChannel )
            {
              Object[0] = 0LL;
              v13 = ObReferenceObjectByHandle(ghRemoteBeepChannel, 0, 0LL, 0, Object, 0LL);
              gpRemoteBeepDevice = Object[0];
              if ( v13 < 0 )
              {
                goto LABEL_41;
              }
            }
            if ( gbVideoInitialized || !gbNonServiceSession )
            {
              if ( qword_1C028E2C0 )
              {
                v32 = qword_1C028E2C0(v20);
              }
              else
              {
                v32 = 0;
              }
              DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v20);
              LOBYTE(v34) = v32 == 0;
              (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 360))(v34);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v35 = 0;
              }
              v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v41) = *(_DWORD *)SGDGetUserSessionState(WPP_GLOBAL_Control);
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v35,
                  v36,
                  gBaseLog,
                  4u,
                  0xEu,
                  0xBu,
                  &WPP_e275ad68cbf4396ee51bb6cf0f267e1a_Traceguids,
                  v41);
              }
              v13 = 0;
              goto LABEL_41;
            }
            if ( InitVideo(a4) )
            {
              if ( !qword_1C028D228 || (int)qword_1C028D228() < 0 || qword_1C028D230 && (unsigned int)qword_1C028D230() )
              {
                InitLoadResources(0);
                v22 = gpLeakTrackingAllocator;
                v50[0] = 64LL;
                Tag = 1951101781;
                v48 = 68LL;
                v23 = *(_DWORD *)gpLeakTrackingAllocator;
                if ( !*(_DWORD *)gpLeakTrackingAllocator )
                {
                  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x40uLL, 'tKsU');
                  if ( Pool2 )
                  {
                    _InterlockedIncrement64((volatile signed __int64 *)v22 + 14);
                  }
                  goto LABEL_37;
                }
                if ( v23 == 1 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                         gpLeakTrackingAllocator,
                         0x744B7355u) )
                  {
                    v39 = ExAllocatePool2((POOL_FLAGS)(v48 & 0xFFFFFFFFFFFFFFFDuLL), 0x50uLL, Tag);
                    Pool2 = (__int64)v39;
                    if ( !v39
                      || (_InterlockedIncrement64((volatile signed __int64 *)v22 + 14),
                          *v39 = 1951101781LL,
                          Pool2 = (__int64)(v39 + 2),
                          v39 == (_QWORD *)-16LL) )
                    {
                      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                        *((NSInstrumentation::CPointerHashTable **)v22 + 1),
                        0x744B7355uLL);
                    }
LABEL_37:
                    gptmrWD = (PKTIMER)Pool2;
                    if ( Pool2 )
                    {
LABEL_38:
                      KeInitializeTimerEx((PKTIMER)Pool2, SynchronizationTimer);
                      if ( qword_1C028E2C0 )
                      {
                        v26 = qword_1C028E2C0(v25);
                      }
                      else
                      {
                        v26 = 0;
                      }
                      v27 = DxDdGetDxgkWin32kInterface(v25);
                      LOBYTE(v28) = v26 == 0;
                      (*(void (__fastcall **)(__int64))(v27 + 360))(v28);
                      DispBrokerUpdateKernelDisplayPolicies();
                      DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_a27ee16dd2d74bc8613ac0553628de9a___();
                      gbVideoInitialized = 1;
                      goto LABEL_41;
                    }
                    goto LABEL_93;
                  }
                }
                else if ( v23 == 2 )
                {
                  v44 = 0LL;
                  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                          gpLeakTrackingAllocator,
                          1951101781,
                          &v44) )
                  {
                    Object[0] = &v48;
                    Object[1] = &Tag;
                    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                       (__int64)v22,
                                       (__int64)Object,
                                       v50);
                    goto LABEL_37;
                  }
                  Pool2 = (__int64)ExAllocatePool2(v40, 0x50uLL, 'tKsU');
                  if ( Pool2 )
                  {
                    _InterlockedIncrement64((volatile signed __int64 *)v22 + 16);
                    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
                    if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
                    {
                      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                             (__int64)v22,
                             Pool2,
                             v44,
                             BackTrace) )
                      {
                        gptmrWD = (PKTIMER)Pool2;
                        goto LABEL_38;
                      }
                    }
                    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                                (__int64)v22,
                                (unsigned __int64 *)Pool2,
                                v44,
                                BackTrace) )
                    {
                      Pool2 += 16LL;
                      goto LABEL_37;
                    }
                    _InterlockedIncrement64((volatile signed __int64 *)v22 + 17);
                    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
                  }
                }
                gptmrWD = 0LL;
              }
LABEL_93:
              v13 = -1073741801;
              goto LABEL_41;
            }
            gbConnected = 0;
            if ( gbConnectCompleted )
            {
              gbConnectCompleted = 0;
              PowerConnectionEvent(v21);
            }
            goto LABEL_90;
          }
          if ( !ghRemoteVideoChannel )
          {
            goto LABEL_25;
          }
          v45 = 0LL;
          v13 = ObReferenceObjectByHandle(ghRemoteVideoChannel, 0, 0LL, 0, &v45, 0LL);
          if ( v13 < 0 )
          {
            goto LABEL_41;
          }
          gVideoFileObject = v45;
          RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)v45);
          v46 = 0LL;
          v13 = ObReferenceObjectByHandle(ghRemoteThinwireChannel, 0, 0LL, 0, &v46, 0LL);
          gThinwireFileObject = v46;
          if ( v13 < 0 )
          {
            goto LABEL_41;
          }
          if ( !(unsigned int)GreMultiUserInitSession(
                                v10,
                                (__int64)ghRemoteThinwireChannel,
                                *(__int64 *)&gpThinWireCache,
                                gRemoteNumMonitors,
                                gRemotePrimaryMonitor,
                                (__int64)gVideoFileObject,
                                (__int64)v46,
                                a2,
                                a3,
                                19,
                                &gRemoteDisplayDeviceName) )
          {
            goto LABEL_90;
          }
          if ( qword_1C028E2C0 && (unsigned int)qword_1C028E2C0(v38) )
          {
            v13 = GreDeviceIoControlImpl(RelatedDeviceObject, 0x381004u, 0LL, 0, 0LL, 0, &v49, 0, 1);
            if ( v13 < 0 )
            {
              goto LABEL_41;
            }
            v13 = GreDrvConnect((_QWORD *)v10);
          }
          if ( v13 >= 0 )
          {
            goto LABEL_26;
          }
LABEL_41:
          KeSetEvent(gpevtVideoInitialized, 1, 0);
          if ( v13 )
          {
            if ( v13 < 0 )
            {
              gbRemoteFxSession = v43;
              *(_DWORD *)(v10 + 64) = v43;
              CleanupRemoteHandles((_QWORD *)v10);
            }
          }
          else
          {
            if ( !gProtocolType )
            {
              v30 = (unsigned int *)SGDGetUserSessionState(v29);
              RtlSetActiveConsoleId(*v30);
            }
            if ( qword_1C028D238 && (int)qword_1C028D238() >= 0 && qword_1C028D240 )
            {
              qword_1C028D240();
            }
            if ( qword_1C028E2C0 )
            {
              if ( (unsigned int)qword_1C028E2C0(v29) )
              {
                DrvEscapeRemoteDrivers(
                  *((_QWORD *)gpDispInfo + 2),
                  (unsigned __int16)gProtocolType,
                  *(_QWORD *)(v10 + 40),
                  6u,
                  0LL,
                  0);
              }
            }
            SetConnectCompletedState(1LL);
          }
          SetConsoleSwitchInProgress(0LL);
          LOBYTE(v31) = 1;
          DxgkEngNotifyDisplayChange(v31);
          return (unsigned int)v13;
        }
      }
      else
      {
        v19 = gpsi;
      }
      v19[559] |= 4u;
      goto LABEL_23;
    }
  }
  return result;
}
