/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ
 *     ?AllowSAS@@YAHXZ
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ
 *     ?UpdateTSActivityId@@YAHXZ
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WppStart@@YAKEK@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     SignalManagerSetSignal
 *     WLRevertBackTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_llq
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, ULONG a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CSession *v8; // rcx
  DWORD LastError; // eax
  __int64 v10; // rcx
  CUser *v11; // rcx
  unsigned __int16 v12; // dx
  CSession *v13; // rcx
  DWORD v14; // eax
  CSession *v15; // rcx
  DWORD v16; // eax
  ULONG v18; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)a3, a1, a2, a3);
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
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Eu,
            (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
            a2);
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
                UserData.Ptr = (ULONGLONG)&v18;
                *(_QWORD *)&UserData.Size = 4LL;
                EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, &UserData);
              }
              if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
              {
                WLEventWriteStartStopScenario(v10, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400BFDD0, a2);
              }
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
              0x1Fu,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
              LastError);
          }
          v8 = qword_1400E4520;
          goto LABEL_25;
        }
        if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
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
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
          a1);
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
    v12 = 32;
LABEL_173:
    WPP_SF_(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    return 1LL;
  }
  if ( a1 <= 0x403 )
  {
    if ( a1 == 1027 )
    {
      UserData = 0LL;
      UserData.Size = 1;
      v20 = 0LL;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      if ( qword_1400E41D8 )
      {
        SignalManagerSetSignal(
          *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
          0xCu,
          *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 96LL),
          (__int128 *)&UserData);
      }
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
          v12 = 33;
          goto LABEL_173;
        case 0x202u:
          if ( qword_1400E41D8 )
          {
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
              0x13u,
              *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 152LL),
              0LL);
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 34;
          goto LABEL_173;
        case 0x203u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 40;
          goto LABEL_173;
        case 0x204u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 44;
          goto LABEL_173;
        case 0x205u:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
          {
            UpdateTSActivityId();
          }
          WlStateMachineSetSignal(0x14u, 0LL);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 45;
          goto LABEL_173;
        case 0x206u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 46;
          goto LABEL_173;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_1400E4520 + 37) - 1) > 2
            && !(unsigned int)CMachine::IsSecurePPIEdition((DWORD *)qword_1400E4518)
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
          v12 = 43;
          goto LABEL_173;
        case 0x20Au:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
          {
            UpdateTSActivityId();
          }
          WlStateMachineSetSignal(0x16u, 0LL);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 41;
          goto LABEL_173;
        case 0x20Bu:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
          {
            WLRevertBackTSActivityId();
          }
          v20 = 0LL;
          UserData = 0LL;
          UserData.Size = 1;
          WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&UserData);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 42;
          goto LABEL_173;
        case 0x20Cu:
          if ( !*((_DWORD *)qword_1400E4520 + 60)
            && !*((_DWORD *)qword_1400E4520 + 62)
            && !*((_DWORD *)qword_1400E4520 + 61) )
          {
            MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 35;
          goto LABEL_173;
        case 0x20Du:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
          {
            UpdateTSActivityId();
          }
          v13 = qword_1400E4520;
          if ( !*((_DWORD *)qword_1400E4520 + 60)
            && !*((_DWORD *)qword_1400E4520 + 62)
            && !*((_DWORD *)qword_1400E4520 + 61) )
          {
            MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
            v13 = qword_1400E4520;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x24u,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            v13 = qword_1400E4520;
          }
          if ( !SetEvent(*((HANDLE *)v13 + 37))
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x25u,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
              v14);
          }
          return 1LL;
        case 0x20Eu:
          v15 = qword_1400E4520;
          if ( !*((_DWORD *)qword_1400E4520 + 60)
            && !*((_DWORD *)qword_1400E4520 + 62)
            && !*((_DWORD *)qword_1400E4520 + 61) )
          {
            MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
            v15 = qword_1400E4520;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x26u,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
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
            {
              goto LABEL_95;
            }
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
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x27u,
              (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
              v16);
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
      v12 = 28;
      goto LABEL_173;
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      UserData.Size = a2;
      UserData.Ptr = (ULONGLONG)a3;
      WlStateMachineSetSignal(0x10u, (struct _StateMachineSignalData *)&UserData);
      return 0LL;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      WlStateMachineSetSignal(0x12u, 0LL);
      return 1LL;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      UserData.Size = a2;
      UserData.Ptr = (ULONGLONG)a3;
      WlStateMachineSetSignal(0x11u, (struct _StateMachineSignalData *)&UserData);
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
      v12 = 51;
      goto LABEL_173;
    default:
      goto LABEL_146;
  }
}
