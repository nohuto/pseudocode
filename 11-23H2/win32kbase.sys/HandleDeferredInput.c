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

int __fastcall HandleDeferredInput(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v5; // r12d
  __int64 v7; // rdi
  char v8; // r13
  __int64 *v9; // r14
  __int64 v10; // rbx
  char v11; // bp
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  char v15; // dl
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  int v23; // edx
  char v24; // dl
  unsigned int v25; // r8d
  int v26; // ecx
  char v27; // dl
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+38h] [rbp-60h]

  v4 = *(_QWORD *)(a1 + 440);
  v5 = a3;
  v7 = a1;
  v8 = a2 == 4;
  v9 = (__int64 *)(v4 + 24);
LABEL_2:
  v10 = *v9;
  v11 = 0;
  while ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 104);
    if ( v12 == v7 && (unsigned int)(*(_DWORD *)(v10 + 24) - 256) <= 9 )
    {
      a1 = *(unsigned int *)(v10 + 100);
      if ( (a1 & 0x2000) != 0 || (a1 & 0x4000) != 0 || (*(_DWORD *)(v12 + 1280) & 0x1000000) != 0 && (a1 & 0x8000) == 0 )
      {
        if ( (*(_DWORD *)(v7 + 1280) & 0x1000000) != 0 && v5 != *(_DWORD *)(v10 + 156) )
        {
          v11 = 1;
        }
        if ( a2 == 6 && !v11 && (a1 & 0x40000) == 0 )
        {
          LODWORD(v18) = UpdateKeyStateForMessage(v7, v10, a3, a4);
          *(_DWORD *)(v10 + 100) |= 0x40000u;
          return v18;
        }
        KeyboardInputTelemetry::EndKeyboardEventProcessingByInputService((struct tagQMSG *)v10, v8);
        if ( (*(_DWORD *)(v7 + 1280) & 0x1000000) == 0 && (*(_DWORD *)(v10 + 100) & 0x2000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v10 + 104) + 1280LL) &= ~0x20000000u;
        }
        v13 = *(_DWORD *)(v10 + 100);
        if ( (v13 & 0x2000) != 0 || (v13 & 0x4000) != 0 || (v13 & 0x10000) != 0 )
        {
          *(_DWORD *)(v10 + 100) = v13 & 0xFFFE9FFF;
          ++*(_DWORD *)(v4 + 40);
        }
        *(_DWORD *)(v10 + 100) |= 0x8000u;
        InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v10);
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qiqdd(WPP_GLOBAL_Control->Logger, v15, v14, gBaseLog, v29, v30, 0xBu, v31);
        }
        if ( a2 != 2 && !v11 )
        {
          v25 = *(_DWORD *)(v10 + 24);
          v26 = 0;
          if ( a2 == 5 )
          {
            v26 = 0x4000000;
          }
          *(_DWORD *)(v10 + 100) = *(_DWORD *)(v10 + 100) & 0xFBFFFFFF | v26 | 0x20000;
          ApiSetEditionWakeSomeone(v4, v7, v25, v10);
          break;
        }
        v16 = *(_QWORD *)(v4 + 88);
        if ( v10 == v16 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v27 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || (LOBYTE(v14) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            LOBYTE(v14) = 0;
          }
          if ( v27 || (_BYTE)v14 )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v27,
              v14,
              gBaseLog,
              5u,
              0x13u,
              0xCu,
              (GUID *)&WPP_9aa367dbf6743197e78245d66571217e_Traceguids);
          }
          *(_QWORD *)(v4 + 88) = 0LL;
        }
        if ( (*(_DWORD *)(v10 + 100) & 0x40000) == 0 )
        {
          UpdateKeyStateForMessage(v7, v10, v14, v16);
        }
        ApiSetEditionDelQEntry(v4 + 24, v10);
        if ( v11 )
        {
          goto LABEL_2;
        }
        break;
      }
    }
    v10 = *(_QWORD *)v10;
  }
  v17 = *v9;
  LOBYTE(a1) = 1;
  if ( *v9 )
  {
    while ( 1 )
    {
      v23 = *(_DWORD *)(v17 + 100);
      LODWORD(v18) = -__CFSHR__(v23, 15);
      if ( __CFSHR__(v23, 15) && a2 != 4 && *(_QWORD *)(v17 + 104) == v7 )
      {
        break;
      }
      if ( (v23 & 0x10000) != 0 || __CFSHR__(*(_DWORD *)(v17 + 100), 15) )
      {
        v18 = *(_QWORD *)(v17 + 104);
        if ( v18 == v7 || *(_DWORD *)(v17 + 96) == 4 )
        {
          *(_DWORD *)(v18 + 1280) &= ~0x20000000u;
          *(_DWORD *)(v17 + 100) &= 0xFFFE9FFF;
          ++*(_DWORD *)(v4 + 40);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v24 = 0;
          }
          if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qiqdd(
              WPP_GLOBAL_Control->Logger,
              v24,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              v29,
              v30,
              0xDu,
              v31);
          }
          *(_DWORD *)(v17 + 100) |= 0x20000u;
          InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v17);
          LODWORD(v18) = (unsigned int)ApiSetEditionWakeSomeone(v4, v7, *(_DWORD *)(v17 + 24), v17);
          LOBYTE(a1) = 0;
        }
      }
      v17 = *(_QWORD *)v17;
      if ( !v17 )
      {
        if ( !(_BYTE)a1 )
        {
          return v18;
        }
        goto LABEL_28;
      }
    }
  }
  else
  {
LABEL_28:
    v18 = SGDGetUserSessionState(a1);
    v19 = v18 + 14168;
    if ( *(_DWORD *)(v18 + 14176) )
    {
      LODWORD(v18) = KeyboardInputTelemetry::GetKeyboardInputLatency(*(_QWORD *)v19);
      v20 = *(_DWORD *)(v19 + 12);
      v21 = v20 + *(_DWORD *)(v19 + 8);
      if ( v21 >= v20 )
      {
        v22 = *(_DWORD *)(v19 + 20);
        LODWORD(v18) = v22 + v18;
        if ( (unsigned int)v18 >= v22 )
        {
          ++*(_DWORD *)(v19 + 16);
          *(_DWORD *)(v19 + 20) = v18;
          *(_DWORD *)(v19 + 12) = v21;
        }
      }
      *(_DWORD *)(v19 + 8) = 0;
    }
  }
  return v18;
}
