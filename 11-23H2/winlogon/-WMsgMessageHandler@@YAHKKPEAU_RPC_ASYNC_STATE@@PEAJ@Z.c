/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000B620 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140008594 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011330 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400312A0 (-WppStart@@YAKEK@Z.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ @ 0x140055980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wi.c)
 *     ?UpdateTSActivityId@@YAHXZ @ 0x1400567A4 (-UpdateTSActivityId@@YAHXZ.c)
 *     WLRevertBackTSActivityId @ 0x1400568E4 (WLRevertBackTSActivityId.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14008E1D4 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x1400913B8 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?AllowSAS@@YAHXZ @ 0x1400A4A30 (-AllowSAS@@YAHXZ.c)
 *     WPP_SF_llq @ 0x1400A5748 (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CSession *v8; // rcx
  DWORD LastError; // eax
  char v10; // cl
  CUser *v11; // rcx
  __int64 v12; // rdx
  CSession *v13; // rcx
  DWORD v14; // eax
  CSession *v15; // rcx
  DWORD v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-68h] BYREF
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 <= 0x200 )
  {
    if ( a1 != 512 )
    {
      if ( a1 == 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, a2);
        }
        v8 = qword_1400E4520;
        if ( !*((_DWORD *)qword_1400E4520 + 60) )
        {
          if ( *((_DWORD *)qword_1400E4520 + 62) )
          {
            *((_DWORD *)qword_1400E4520 + 62) = 0;
          }
          else
          {
            if ( !*((_DWORD *)qword_1400E4520 + 61) )
            {
LABEL_25:
              CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v8);
              v10 = g_TraceRegHandle;
              v18 = a2;
              if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
              {
                *(_QWORD *)&v19 = &v18;
                *((_QWORD *)&v19 + 1) = 4LL;
                EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v19);
              }
              if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
                WLEventWriteStartStopScenario(v10, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400BFDD0, a2);
              *a4 = AsyncLogoff((PVOID)a2);
              return 1LL;
            }
            *((_DWORD *)qword_1400E4520 + 61) = 0;
          }
LABEL_19:
          if ( !SetEvent(*((HANDLE *)qword_1400E4520 + 37))
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              31LL,
              &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
              LastError);
          }
          v8 = qword_1400E4520;
          goto LABEL_25;
        }
        if ( !(unsigned int)CallCheckForHiberbootRpc(0, a2) )
        {
          *((_DWORD *)qword_1400E4520 + 60) = 0;
          goto LABEL_19;
        }
        return 1LL;
      }
LABEL_146:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, a1);
      }
      return 1LL;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v12 = 32LL;
LABEL_173:
    WPP_SF_(*((_QWORD *)v11 + 2), v12, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    return 1LL;
  }
  if ( a1 <= 0x403 )
  {
    if ( a1 == 1027 )
    {
      v19 = 0LL;
      DWORD2(v19) = 1;
      v20 = 0LL;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      if ( qword_1400E41D8 )
        SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E41D8);
    }
    else
    {
      switch ( a1 )
      {
        case 0x201u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 33LL;
          goto LABEL_173;
        case 0x202u:
          if ( qword_1400E41D8 )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E41D8);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 34LL;
          goto LABEL_173;
        case 0x203u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 40LL;
          goto LABEL_173;
        case 0x204u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 44LL;
          goto LABEL_173;
        case 0x205u:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
            UpdateTSActivityId();
          WlStateMachineSetSignal(0x14u, 0LL);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 45LL;
          goto LABEL_173;
        case 0x206u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 46LL;
          goto LABEL_173;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_1400E4520 + 37) - 1) > 2
            && !(unsigned int)CMachine::IsSecurePPIEdition(qword_1400E4518)
            && (unsigned int)AllowSAS() )
          {
            WlStateMachineSetSignal(3u, 0LL);
          }
          return 1LL;
        case 0x209u:
          WlStateMachineSetSignal(0x15u, 0LL);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 43LL;
          goto LABEL_173;
        case 0x20Au:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
            UpdateTSActivityId();
          WlStateMachineSetSignal(0x16u, 0LL);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 41LL;
          goto LABEL_173;
        case 0x20Bu:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
            WLRevertBackTSActivityId();
          v20 = 0LL;
          v19 = 0LL;
          DWORD2(v19) = 1;
          WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v19);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 42LL;
          goto LABEL_173;
        case 0x20Cu:
          if ( !*((_DWORD *)qword_1400E4520 + 60)
            && !*((_DWORD *)qword_1400E4520 + 62)
            && !*((_DWORD *)qword_1400E4520 + 61) )
          {
            MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 35LL;
          goto LABEL_173;
        case 0x20Du:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
            UpdateTSActivityId();
          v13 = qword_1400E4520;
          if ( !*((_DWORD *)qword_1400E4520 + 60)
            && !*((_DWORD *)qword_1400E4520 + 62)
            && !*((_DWORD *)qword_1400E4520 + 61) )
          {
            MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
            v13 = qword_1400E4520;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            v13 = qword_1400E4520;
          }
          if ( !SetEvent(*((HANDLE *)v13 + 37))
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v14);
          }
          return 1LL;
        case 0x20Eu:
          v15 = qword_1400E4520;
          if ( !*((_DWORD *)qword_1400E4520 + 60)
            && !*((_DWORD *)qword_1400E4520 + 62)
            && !*((_DWORD *)qword_1400E4520 + 61) )
          {
            MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
            v15 = qword_1400E4520;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            v15 = qword_1400E4520;
          }
          if ( *((_DWORD *)v15 + 60) )
          {
            *((_DWORD *)v15 + 60) = 0;
          }
          else if ( *((_DWORD *)v15 + 62) )
          {
            *((_DWORD *)v15 + 62) = 0;
          }
          else
          {
            if ( !*((_DWORD *)v15 + 61) )
              goto LABEL_95;
            *((_DWORD *)v15 + 61) = 0;
          }
          v15 = qword_1400E4520;
LABEL_95:
          if ( !SetEvent(*((HANDLE *)v15 + 37))
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v16);
          }
          CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400E4520);
          WlStateMachineSetSignal(2u, 0LL);
          break;
        default:
          goto LABEL_146;
      }
    }
    return 1LL;
  }
  switch ( a1 )
  {
    case 0x405u:
      WlStateMachineSetSignal(0xEu, 0LL);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v12 = 28LL;
      goto LABEL_173;
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      DWORD2(v19) = a2;
      *(_QWORD *)&v19 = a3;
      WlStateMachineSetSignal(0x10u, (struct _StateMachineSignalData *)&v19);
      return 0LL;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      WlStateMachineSetSignal(0x12u, 0LL);
      return 1LL;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      DWORD2(v19) = a2;
      *(_QWORD *)&v19 = a3;
      WlStateMachineSetSignal(0x11u, (struct _StateMachineSignalData *)&v19);
      return 0LL;
    case 0x550u:
      WppStart(0, 4u);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v12 = 51LL;
      goto LABEL_173;
    default:
      goto LABEL_146;
  }
}
