/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     LaunchUmfdHostWithVirtualAccount
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_llq
 */

__int64 __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v6; // esi
  CUser *v8; // rcx
  CSession *v10; // rbx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r9
  CUser *v14; // rcx
  unsigned __int16 v15; // dx
  CSession *v16; // rcx
  CUser *v17; // rcx
  unsigned __int16 v18; // dx
  CSession *v19; // rcx
  int v20; // eax
  CSession *v21; // rcx
  int SessionProcess; // eax
  CSession *v23; // rcx
  int v24; // eax
  CUser *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r9d
  __int128 v28; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  int v30; // [rsp+80h] [rbp+30h] BYREF
  int v31; // [rsp+98h] [rbp+48h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 == 1037 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x57u,
        (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
        v6);
    }
    if ( (unsigned int)CSession::QueryRemoteSessionType((__int64)v8) == 8 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v18 = 88;
LABEL_141:
        WPP_SF_d(
          *((_QWORD *)v17 + 2),
          v18,
          (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
          *((_DWORD *)qword_1400E4520 + 22));
      }
      return 1LL;
    }
    if ( qword_1400E41D8 )
    {
      *((_QWORD *)&v28 + 1) = 2LL;
      SignalManagerSetSignal(
        *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
        0xBu,
        *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 88LL),
        &v28);
      return 1LL;
    }
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v26 = 89;
    v27 = v6;
LABEL_217:
    WPP_SF_D(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v27);
    return 1LL;
  }
  if ( a1 > 0x400 )
  {
    switch ( a1 )
    {
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x48u,
            (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
            v6);
        }
        if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v15 = 74;
            goto LABEL_111;
          }
        }
        else
        {
          if ( CSession::IsDwmRequiredInSession(v16) )
          {
            RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            WlStateMachineSetSignal(0xAu, 0LL);
            return 1LL;
          }
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v18 = 73;
            goto LABEL_141;
          }
        }
        return 1LL;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, v6);
        return 1LL;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, v6, a3, a4);
      case 0x404u:
        switch ( v6 )
        {
          case 4u:
            *(_QWORD *)&v28 = 0LL;
            v29 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x39u,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            *((_QWORD *)&v28 + 1) = 0x200000000LL;
            WlStateMachineSetSignal(0x2Cu, (struct _StateMachineSignalData *)&v28);
            break;
          case 5u:
            if ( !(unsigned int)CMachine::IsSecurePPIEdition((DWORD *)qword_1400E4518) )
            {
              v28 = 0LL;
              v29 = 0LL;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Au,
                  (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
              }
              WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
              DWORD2(v28) = 1;
              WlStateMachineSetSignal(0xDu, (struct _StateMachineSignalData *)&v28);
            }
            break;
          case 0xFu:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotKeyTraceCollection>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetImpl'::`2'::impl,
              1u,
              (__int64)a3,
              a4);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Bu,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            CTraceCollector::HandleTraceCollectorHotKey(qword_1400E4528, &xGlobalContext);
            break;
          case 6u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Cu,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFFF);
            break;
          case 7u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Du,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFFD);
            break;
          case 8u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Eu,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFFC);
            break;
          case 9u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Fu,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFFB);
            break;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x40u,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFF9);
            break;
          default:
            if ( v6 )
            {
              switch ( v6 )
              {
                case 0xCu:
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x42u,
                      (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFF8);
                  break;
                case 0xDu:
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x43u,
                      (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((CSession **)&xGlobalContext, 0xFFFFFFF7);
                  break;
                case 0xEu:
                  v14 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    v15 = 68;
LABEL_111:
                    WPP_SF_(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
                  }
                  break;
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x41u,
                  (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
              }
              if ( (unsigned int)(*((_DWORD *)qword_1400E4520 + 37) - 1) > 2
                && !(unsigned int)CMachine::IsSecurePPIEdition((DWORD *)qword_1400E4518) )
              {
                WlStateMachineSetSignal(3u, 0LL);
              }
            }
            break;
        }
        return 1LL;
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
        }
        UnlockWindowStationAndStartAccessibilityApps((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        return 1LL;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1LL;
      case 0x40Au:
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Bu,
            (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
            v6);
        }
        if ( CSession::IsDwmRequiredInSession(v19) )
        {
          if ( qword_1400E41D8 )
          {
            *((_QWORD *)&v28 + 1) = 0x100000000LL;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v28);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Du,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            if ( IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
              v20 = DwmpTerminateSessionProcess(1LL);
              v30 = v20;
              if ( v20 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x4Eu,
                  (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
                  v20);
              }
              WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v30);
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v18 = 76;
            goto LABEL_141;
          }
        }
        return 1LL;
      case 0x40Bu:
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
            v6);
        }
        if ( CSession::IsDwmRequiredInSession(v21) )
        {
          if ( qword_1400E41D8 )
          {
            *((_QWORD *)&v28 + 1) = 1LL;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v28);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x51u,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            if ( IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              SessionProcess = DwmpCreateSessionProcess(0LL);
              v31 = SessionProcess;
              if ( SessionProcess < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x52u,
                  (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
                  SessionProcess);
              }
              LOBYTE(v30) = 0;
              WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&v30, &v31);
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v18 = 80;
            goto LABEL_141;
          }
        }
        return 1LL;
      case 0x40Cu:
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
            v6);
        }
        if ( CSession::IsDwmRequiredInSession(v23) )
        {
          if ( qword_1400E41D8 )
          {
            DWORD2(v28) = 1;
            HIDWORD(v28) = v6;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v28);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x55u,
                (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            if ( IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              v24 = DwmpCreateSessionProcess(v6);
              v31 = v24;
              if ( v24 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x56u,
                  (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
                  v24);
              }
              LOBYTE(v30) = v6 != 0;
              WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&v30, &v31);
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v18 = 84;
            goto LABEL_141;
          }
        }
        break;
      default:
        goto LABEL_205;
    }
    return 1LL;
  }
  if ( a1 == 1024 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
        v6);
    }
    v10 = qword_1400E4520;
    if ( ((*((_DWORD *)qword_1400E4520 + 37) - 1) & 0xFFFFFFFD) == 0 )
    {
      return 1LL;
    }
    if ( RtlGetActiveConsoleId() == *((_DWORD *)v10 + 22) )
    {
      if ( v6 == 3 )
      {
        if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled(
                              (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext,
                              v11,
                              v12,
                              v13)
          && qword_1400E4530 )
        {
          WMsgDisplayOffHandler((struct _WLSM_GLOBAL_CONTEXT *)1);
        }
        return 1LL;
      }
    }
    else
    {
      v6 = 2;
    }
    WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6);
    return 1LL;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 256 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      *a4 = 0;
      return 1LL;
    }
LABEL_205:
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v26 = 91;
      v27 = a1;
      goto LABEL_217;
    }
    return 1LL;
  }
  return WMsgMessageHandler(a1, v6, a3, a4);
}
