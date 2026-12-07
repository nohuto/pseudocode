/*
 * XREFs of rimObsDeliverToExclusiveObservers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     __security_check_cookie
 *     RIMLockExclusive
 *     rimObsDeliverInputToObserver
 *     rimObsIsObserverTarget_0
 *     rimObsIsRegisteredObserverAllowed
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimObsDeliverToExclusiveObservers(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned int v6; // ebx
  char v7; // dl
  __int64 v8; // rbp
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  _QWORD *i; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // dl
  int v18; // edi
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // dl
  char v21; // dl
  char v22; // al
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  char v25; // r8
  USHORT v26; // ax
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-68h] BYREF

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 256));
  v4 = SGDGetUserSessionState(v3);
  RIMLockExclusive((PULONG_PTR)(v4 + 240));
  v5 = WPP_GLOBAL_Control;
  v6 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x2Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  v8 = 0LL;
  for ( i = *(_QWORD **)(SGDGetUserSessionState(v5) + 336);
        i != (_QWORD *)(SGDGetUserSessionState(v9) + 336);
        i = (_QWORD *)*i )
  {
    if ( (i[13] & 2) != 0 && (unsigned int)rimObsIsObserverTarget_0((_DWORD *)i - 4, a1) )
    {
      if ( (unsigned int)rimObsIsRegisteredObserverAllowed((__int64)v9) )
      {
        v8 = (__int64)(i - 2);
        if ( i == (_QWORD *)16 )
        {
          break;
        }
        if ( (i[13] & 1) != 0 )
        {
          v18 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v15) = 0;
          }
          LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              gBaseLog,
              4u,
              1u,
              0x2Eu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          if ( *(_QWORD *)(v8 + 32) != PsGetCurrentProcess(v19, v15, v16) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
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
                4u,
                1u,
                0x2Fu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            KeStackAttachProcess(*(PRKPROCESS *)(v8 + 32), &ApcState);
            v18 = 1;
          }
          rimObsDeliverInputToObserver(a1, v8);
          if ( v18 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v21 = 0;
          }
          if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              4u,
              1u,
              0x30u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
        if ( (*(_DWORD *)(a1 + 184) & 0x2000) != 0 )
        {
          v22 = *(_BYTE *)(a1 + 48);
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              *(_DWORD *)(a1 + 688) = 0;
              v23 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v24 = 0;
              }
              v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v26 = 50;
LABEL_68:
                WPP_RECORDER_AND_TRACE_SF_(
                  v23->Logger,
                  v24,
                  v25,
                  gBaseLog,
                  4u,
                  1u,
                  v26,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
            }
          }
          else
          {
            *(_DWORD *)(a1 + 912) = 0;
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v24 = 0;
            }
            v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = 49;
              goto LABEL_68;
            }
          }
        }
        InputTraceLogging::RIM::DropInput(a1, 11LL);
        break;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          1u,
          0x2Du,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
  }
  v11 = SGDGetUserSessionState(v9);
  *(_QWORD *)(v11 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 240), 0);
  KeLeaveCriticalRegion();
  v13 = SGDGetUserSessionState(v12);
  *(_QWORD *)(v13 + 264) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 256), 0);
  KeLeaveCriticalRegion();
  LOBYTE(v6) = v8 != 0;
  return v6;
}
