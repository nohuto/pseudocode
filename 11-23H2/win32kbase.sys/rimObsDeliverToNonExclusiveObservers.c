/*
 * XREFs of rimObsDeliverToNonExclusiveObservers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessInput
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     rimObsDeliverInputToObserver
 *     rimObsIsObserverTarget_0
 *     rimObsIsRegisteredObserverAllowed
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimObsDeliverToNonExclusiveObservers(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rbx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // edi
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  char v20; // dl
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-60h] BYREF

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 256));
  v4 = SGDGetUserSessionState(v3);
  RIMLockExclusive((PULONG_PTR)(v4 + 240));
  v6 = *(_QWORD **)(SGDGetUserSessionState(v5) + 336);
  if ( v6 != (_QWORD *)(SGDGetUserSessionState(v7) + 336) )
  {
    do
    {
      v12 = v6 - 2;
      if ( (unsigned int)rimObsIsObserverTarget_0((_DWORD *)v6 - 4, a1) )
      {
        if ( (unsigned int)rimObsIsRegisteredObserverAllowed((__int64)v13) )
        {
          v16 = *((_DWORD *)v12 + 30);
          v17 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          if ( (v16 & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 959);
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (LOBYTE(v14) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v14) = 0;
          }
          LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              gBaseLog,
              4u,
              1u,
              0x33u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          if ( v12[4] != PsGetCurrentProcess(v18, v14, v15) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v19 = 0;
            }
            if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v19,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                4u,
                1u,
                0x34u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            KeStackAttachProcess((PRKPROCESS)v12[4], &ApcState);
            v17 = 1;
          }
          rimObsDeliverInputToObserver(a1, (__int64)(v6 - 2));
          if ( v17 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v20 = 0;
          }
          if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v20,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              3u,
              1u,
              0x35u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
      }
      v6 = (_QWORD *)*v6;
    }
    while ( v6 != (_QWORD *)(SGDGetUserSessionState(v13) + 336) );
  }
  v9 = SGDGetUserSessionState(v8);
  *(_QWORD *)(v9 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 240), 0);
  KeLeaveCriticalRegion();
  v11 = SGDGetUserSessionState(v10);
  *(_QWORD *)(v11 + 264) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 256), 0);
  KeLeaveCriticalRegion();
}
