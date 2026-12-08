/*
 * XREFs of HandleDeferredInput
 * Callers:
 *     NtUserSetInputServiceState
 * Callees:
 *     ?EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@SAXPEAUtagQMSG@@_N@Z
 *     ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ApiSetEditionDelQEntry
 *     ApiSetEditionWakeSomeone
 *     UpdateKeyStateForMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

int __fastcall HandleDeferredInput(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdi
  char v7; // r13
  __int64 *v8; // r14
  __int64 v9; // rbx
  char v10; // bp
  __int64 v11; // rdx
  int v12; // eax
  char v13; // dl
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  int v20; // edx
  char v21; // dl
  unsigned int v22; // r8d
  int v23; // ecx
  char v24; // dl
  char v25; // r8
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+38h] [rbp-60h]

  v3 = *(_QWORD *)(a1 + 440);
  v6 = a1;
  v7 = a2 == 4;
  v8 = (__int64 *)(v3 + 24);
LABEL_2:
  v9 = *v8;
  v10 = 0;
  while ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 104);
    if ( v11 == v6 && (unsigned int)(*(_DWORD *)(v9 + 24) - 256) <= 9 )
    {
      a1 = *(unsigned int *)(v9 + 100);
      if ( (a1 & 0x2000) != 0 || (a1 & 0x4000) != 0 || (*(_DWORD *)(v11 + 1280) & 0x1000000) != 0 && (a1 & 0x8000) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 1280) & 0x1000000) != 0 && a3 != *(_DWORD *)(v9 + 156) )
        {
          v10 = 1;
        }
        if ( a2 == 6 && !v10 && (a1 & 0x40000) == 0 )
        {
          LODWORD(v15) = UpdateKeyStateForMessage(v6, v9);
          *(_DWORD *)(v9 + 100) |= 0x40000u;
          return v15;
        }
        KeyboardInputTelemetry::EndKeyboardEventProcessingByInputService((struct tagQMSG *)v9, v7);
        if ( (*(_DWORD *)(v6 + 1280) & 0x1000000) == 0 && (*(_DWORD *)(v9 + 100) & 0x2000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v9 + 104) + 1280LL) &= ~0x20000000u;
        }
        v12 = *(_DWORD *)(v9 + 100);
        if ( (v12 & 0x2000) != 0 || (v12 & 0x4000) != 0 || (v12 & 0x10000) != 0 )
        {
          *(_DWORD *)(v9 + 100) = v12 & 0xFFFE9FFF;
          ++*(_DWORD *)(v3 + 40);
        }
        *(_DWORD *)(v9 + 100) |= 0x8000u;
        InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v9);
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v13,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            v27,
            v28,
            0xBu,
            v29);
        }
        if ( a2 != 2 && !v10 )
        {
          v22 = *(_DWORD *)(v9 + 24);
          v23 = 0;
          if ( a2 == 5 )
          {
            v23 = 0x4000000;
          }
          *(_DWORD *)(v9 + 100) = *(_DWORD *)(v9 + 100) & 0xFBFFFFFF | v23 | 0x20000;
          ApiSetEditionWakeSomeone(v3, v6, v22, v9);
          break;
        }
        if ( v9 == *(_QWORD *)(v3 + 88) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v24 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v25 = 0;
          }
          if ( v24 || v25 )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              gBaseLog,
              5u,
              0x13u,
              0xCu,
              (GUID *)&WPP_9aa367dbf6743197e78245d66571217e_Traceguids);
          }
          *(_QWORD *)(v3 + 88) = 0LL;
        }
        if ( (*(_DWORD *)(v9 + 100) & 0x40000) == 0 )
        {
          UpdateKeyStateForMessage(v6, v9);
        }
        ApiSetEditionDelQEntry(v3 + 24, v9);
        if ( v10 )
        {
          goto LABEL_2;
        }
        break;
      }
    }
    v9 = *(_QWORD *)v9;
  }
  v14 = *v8;
  LOBYTE(a1) = 1;
  if ( *v8 )
  {
    while ( 1 )
    {
      v20 = *(_DWORD *)(v14 + 100);
      LODWORD(v15) = -__CFSHR__(v20, 15);
      if ( __CFSHR__(v20, 15) && a2 != 4 && *(_QWORD *)(v14 + 104) == v6 )
      {
        break;
      }
      if ( (v20 & 0x10000) != 0 || __CFSHR__(*(_DWORD *)(v14 + 100), 15) )
      {
        v15 = *(_QWORD *)(v14 + 104);
        if ( v15 == v6 || *(_DWORD *)(v14 + 96) == 4 )
        {
          *(_DWORD *)(v15 + 1280) &= ~0x20000000u;
          *(_DWORD *)(v14 + 100) &= 0xFFFE9FFF;
          ++*(_DWORD *)(v3 + 40);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v21 = 0;
          }
          if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qiqdd(
              WPP_GLOBAL_Control->Logger,
              v21,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              v27,
              v28,
              0xDu,
              v29);
          }
          *(_DWORD *)(v14 + 100) |= 0x20000u;
          InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v14);
          LODWORD(v15) = (unsigned int)ApiSetEditionWakeSomeone(v3, v6, *(_DWORD *)(v14 + 24), v14);
          LOBYTE(a1) = 0;
        }
      }
      v14 = *(_QWORD *)v14;
      if ( !v14 )
      {
        if ( !(_BYTE)a1 )
        {
          return v15;
        }
        goto LABEL_28;
      }
    }
  }
  else
  {
LABEL_28:
    v15 = SGDGetUserSessionState(a1);
    v16 = v15 + 14168;
    if ( *(_DWORD *)(v15 + 14176) )
    {
      LODWORD(v15) = KeyboardInputTelemetry::GetKeyboardInputLatency(*(_QWORD *)v16);
      v17 = *(_DWORD *)(v16 + 12);
      v18 = v17 + *(_DWORD *)(v16 + 8);
      if ( v18 >= v17 )
      {
        v19 = *(_DWORD *)(v16 + 20);
        LODWORD(v15) = v19 + v15;
        if ( (unsigned int)v15 >= v19 )
        {
          ++*(_DWORD *)(v16 + 16);
          *(_DWORD *)(v16 + 20) = v15;
          *(_DWORD *)(v16 + 12) = v18;
        }
      }
      *(_DWORD *)(v16 + 8) = 0;
    }
  }
  return v15;
}
