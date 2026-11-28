/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     SignalManagerSetSignal @ 0x140007180 (SignalManagerSetSignal.c)
 *     ?WppStart@@YAKEK@Z @ 0x140008060 (-WppStart@@YAKEK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x14003AD5C (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14007661C (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x1400797AC (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?AllowSAS@@YAHXZ @ 0x14008D0A4 (-AllowSAS@@YAHXZ.c)
 *     WPP_SF_llq @ 0x14008DC9C (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CUser **v8; // rdx
  CSession *v9; // rcx
  char v10; // cl
  CUser *v12; // rcx
  CSession *v13; // rcx
  __int64 v14; // rdx
  DWORD LastError; // eax
  unsigned int v16; // ecx
  CSession *v17; // rcx
  DWORD v18; // eax
  DWORD v19; // eax
  CUser *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned int v23; // ecx
  unsigned int v24; // [rsp+30h] [rbp-38h] BYREF
  __int128 v25; // [rsp+38h] [rbp-30h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h]

  v8 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, a3, a1, a2, a3);
    v8 = &WPP_GLOBAL_Control;
  }
  *a4 = 0;
  if ( a1 <= 0x20A )
  {
    if ( a1 == 522 )
    {
      WlStateMachineSetSignal(0x16u, 0LL);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 40LL;
      goto LABEL_151;
    }
    if ( a1 <= 0x204 )
    {
      switch ( a1 )
      {
        case 0x204u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 43LL;
          break;
        case 1u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, a2);
          }
          v9 = qword_1400CBEE0;
          if ( !*((_DWORD *)qword_1400CBEE0 + 60) )
          {
            if ( *((_DWORD *)qword_1400CBEE0 + 62) )
            {
              *((_DWORD *)qword_1400CBEE0 + 62) = 0;
            }
            else
            {
              if ( !*((_DWORD *)qword_1400CBEE0 + 61) )
              {
LABEL_17:
                CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v9);
                v10 = g_TraceRegHandle;
                v24 = a2;
                if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
                {
                  *(_QWORD *)&v25 = &v24;
                  *((_QWORD *)&v25 + 1) = 4LL;
                  EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v25);
                }
                if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
                  WLEventWriteStartStopScenario(v10, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400AFC38, a2);
                *a4 = AsyncLogoff((PVOID)a2);
                return 1LL;
              }
              *((_DWORD *)qword_1400CBEE0 + 61) = 0;
            }
LABEL_74:
            if ( !SetEvent(*((HANDLE *)qword_1400CBEE0 + 37))
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                30LL,
                &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
                LastError);
            }
            v9 = qword_1400CBEE0;
            goto LABEL_17;
          }
          if ( !(unsigned int)CallCheckForHiberbootRpc(0, (unsigned __int8)v8) )
          {
            *((_DWORD *)qword_1400CBEE0 + 60) = 0;
            goto LABEL_74;
          }
          return 1LL;
        case 0x200u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 31LL;
          break;
        case 0x201u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 32LL;
          break;
        case 0x202u:
          WlStateMachineSetSignal(0x13u, 0LL);
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 33LL;
          break;
        case 0x203u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 39LL;
          break;
        default:
          goto LABEL_160;
      }
LABEL_151:
      WPP_SF_(*((_QWORD *)v12 + 2), v14, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      return 1LL;
    }
    if ( a1 == 517 )
    {
      WlStateMachineSetSignal(0x14u, 0LL);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 44LL;
      goto LABEL_151;
    }
    if ( a1 == 518 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 45LL;
      goto LABEL_151;
    }
    if ( a1 != 520 )
    {
      if ( a1 == 521 )
      {
        WlStateMachineSetSignal(0x15u, 0LL);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 42LL;
        goto LABEL_151;
      }
      goto LABEL_160;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    }
    if ( (unsigned int)(*((_DWORD *)qword_1400CBEE0 + 37) - 1) <= 2
      || (unsigned int)CMachine::IsSecurePPIEdition(qword_1400CBED8)
      || !(unsigned int)AllowSAS() )
    {
      return 1LL;
    }
    v16 = 3;
LABEL_175:
    WlStateMachineSetSignal(v16, 0LL);
    return 1LL;
  }
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        WlStateMachineSetSignal(0xEu, 0LL);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 27LL;
        goto LABEL_151;
      case 0x20Bu:
        v26 = 0LL;
        v25 = 0LL;
        DWORD2(v25) = 1;
        WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v25);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 41LL;
        goto LABEL_151;
      case 0x20Cu:
        if ( !*((_DWORD *)qword_1400CBEE0 + 60)
          && !*((_DWORD *)qword_1400CBEE0 + 62)
          && !*((_DWORD *)qword_1400CBEE0 + 61) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 34LL;
        goto LABEL_151;
      case 0x20Du:
        v13 = qword_1400CBEE0;
        if ( !*((_DWORD *)qword_1400CBEE0 + 60)
          && !*((_DWORD *)qword_1400CBEE0 + 62)
          && !*((_DWORD *)qword_1400CBEE0 + 61) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          v13 = qword_1400CBEE0;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
          v13 = qword_1400CBEE0;
        }
        if ( SetEvent(*((HANDLE *)v13 + 37))
          || WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return 1LL;
        }
        v19 = GetLastError();
        v20 = WPP_GLOBAL_Control;
        v21 = 36LL;
        v22 = v19;
LABEL_164:
        WPP_SF_D(*((_QWORD *)v20 + 2), v21, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v22);
        return 1LL;
    }
    if ( a1 != 526 )
    {
      if ( a1 == 1027 )
      {
        v25 = 0LL;
        DWORD2(v25) = 1;
        v26 = 0LL;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
        }
        if ( qword_1400CBB18 )
          SignalManagerSetSignal(
            *(PRTL_CRITICAL_SECTION *)qword_1400CBB18,
            0xCu,
            *(_QWORD *)(*(_QWORD *)(qword_1400CBB18 + 32) + 96LL),
            &v25);
        return 1LL;
      }
      goto LABEL_160;
    }
    v17 = qword_1400CBEE0;
    if ( !*((_DWORD *)qword_1400CBEE0 + 60) && !*((_DWORD *)qword_1400CBEE0 + 62) && !*((_DWORD *)qword_1400CBEE0 + 61) )
    {
      MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
      v17 = qword_1400CBEE0;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      v17 = qword_1400CBEE0;
    }
    if ( *((_DWORD *)v17 + 60) )
    {
      *((_DWORD *)v17 + 60) = 0;
    }
    else if ( *((_DWORD *)v17 + 62) )
    {
      *((_DWORD *)v17 + 62) = 0;
    }
    else
    {
      if ( !*((_DWORD *)v17 + 61) )
        goto LABEL_127;
      *((_DWORD *)v17 + 61) = 0;
    }
    v17 = qword_1400CBEE0;
LABEL_127:
    if ( !SetEvent(*((HANDLE *)v17 + 37))
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v18);
    }
    CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400CBEE0);
    v16 = 2;
    goto LABEL_175;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      }
      v23 = 16;
      break;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      }
      v16 = 18;
      goto LABEL_175;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
      }
      v23 = 17;
      break;
    case 0x550u:
      WppStart(0, 4u);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 50LL;
      goto LABEL_151;
    default:
LABEL_160:
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v21 = 51LL;
      v22 = a1;
      goto LABEL_164;
  }
  DWORD2(v25) = a2;
  *(_QWORD *)&v25 = a3;
  WlStateMachineSetSignal(v23, (struct _StateMachineSignalData *)&v25);
  return 0LL;
}
