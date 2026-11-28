/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000B620
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14000B77C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x14000C8E0 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14003894C (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x14003A490 (LaunchUmfdHostWithVirtualAccount.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x1400405D4 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140045B88 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A710 (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007B074 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140080E0C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140088EA0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x1400913B8 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14009750C (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x14009A2B4 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400A27C4 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400A50DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAA.c)
 *     WPP_SF_llq @ 0x1400A5748 (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v6; // esi
  IMAGE_DOS_HEADER *v9; // rdx
  CSession *v10; // rbx
  CUser *v11; // rcx
  __int64 v12; // rdx
  CSession *v13; // rcx
  CUser *v14; // rcx
  __int64 v15; // rdx
  CSession *v16; // rcx
  int v17; // eax
  CSession *v18; // rcx
  int SessionProcess; // eax
  CSession *v20; // rcx
  int v21; // eax
  CUser *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int128 v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h]
  int v27; // [rsp+80h] [rbp+30h] BYREF
  int v28; // [rsp+98h] [rbp+48h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 == 1037 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v6);
    }
    if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v15 = 88LL;
LABEL_141:
        WPP_SF_d(
          *((_QWORD *)v14 + 2),
          v15,
          &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
          *((unsigned int *)qword_1400E4520 + 22));
      }
      return 1LL;
    }
    if ( qword_1400E41D8 )
    {
      *((_QWORD *)&v25 + 1) = 2LL;
      SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E41D8);
      return 1LL;
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v23 = 89LL;
    v24 = v6;
LABEL_217:
    WPP_SF_D(*((_QWORD *)v22 + 2), v23, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v24);
    return 1LL;
  }
  if ( a1 > 0x400 )
  {
    v9 = &_ImageBase;
    switch ( a1 )
    {
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v6);
        }
        if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v12 = 74LL;
            goto LABEL_111;
          }
        }
        else
        {
          if ( (unsigned int)CSession::IsDwmRequiredInSession(v13) )
          {
            RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            WlStateMachineSetSignal(0xAu, 0LL);
            return 1LL;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v15 = 73LL;
            goto LABEL_141;
          }
        }
        return 1LL;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6);
        return 1LL;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, v6, a3, a4);
      case 0x404u:
        switch ( v6 )
        {
          case 4u:
            *(_QWORD *)&v25 = 0LL;
            v26 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            *((_QWORD *)&v25 + 1) = 0x200000000LL;
            WlStateMachineSetSignal(0x2Cu, (struct _StateMachineSignalData *)&v25);
            break;
          case 5u:
            if ( !(unsigned int)CMachine::IsSecurePPIEdition(qword_1400E4518) )
            {
              v25 = 0LL;
              v26 = 0LL;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
              }
              WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
              DWORD2(v25) = 1;
              WlStateMachineSetSignal(0xDu, (struct _StateMachineSignalData *)&v25);
            }
            break;
          case 0xFu:
            LOBYTE(v9) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotKeyTraceCollection>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetImpl'::`2'::impl,
              v9);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            CTraceCollector::HandleTraceCollectorHotKey(qword_1400E4528, &xGlobalContext);
            break;
          case 6u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFF);
            break;
          case 7u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFD);
            break;
          case 8u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFC);
            break;
          case 9u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFB);
            break;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF9);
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
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF8);
                  break;
                case 0xDu:
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF7);
                  break;
                case 0xEu:
                  v11 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    v12 = 68LL;
LABEL_111:
                    WPP_SF_(*((_QWORD *)v11 + 2), v12, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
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
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
              }
              if ( (unsigned int)(*((_DWORD *)qword_1400E4520 + 37) - 1) > 2
                && !(unsigned int)CMachine::IsSecurePPIEdition(qword_1400E4518) )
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
        }
        UnlockWindowStationAndStartAccessibilityApps((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        return 1LL;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1LL;
      case 0x40Au:
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v6);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v16) )
        {
          if ( qword_1400E41D8 )
          {
            *((_QWORD *)&v25 + 1) = 0x100000000LL;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v25);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
              v17 = DwmpTerminateSessionProcess(1LL);
              v27 = v17;
              if ( v17 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  78LL,
                  &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
                  (unsigned int)v17);
              }
              WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v27);
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v15 = 76LL;
            goto LABEL_141;
          }
        }
        return 1LL;
      case 0x40Bu:
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v6);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v18) )
        {
          if ( qword_1400E41D8 )
          {
            *((_QWORD *)&v25 + 1) = 1LL;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v25);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              SessionProcess = DwmpCreateSessionProcess(0LL);
              v28 = SessionProcess;
              if ( SessionProcess < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  82LL,
                  &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
                  (unsigned int)SessionProcess);
              }
              LOBYTE(v27) = 0;
              WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(&v27, &v28);
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v15 = 80LL;
            goto LABEL_141;
          }
        }
        return 1LL;
      case 0x40Cu:
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v6);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v20) )
        {
          if ( qword_1400E41D8 )
          {
            DWORD2(v25) = 1;
            HIDWORD(v25) = v6;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v25);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              v21 = DwmpCreateSessionProcess(v6);
              v28 = v21;
              if ( v21 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  86LL,
                  &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
                  (unsigned int)v21);
              }
              LOBYTE(v27) = v6 != 0;
              WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(&v27, &v28);
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v15 = 84LL;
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids, v6);
    }
    v10 = qword_1400E4520;
    if ( ((*((_DWORD *)qword_1400E4520 + 37) - 1) & 0xFFFFFFFD) == 0 )
      return 1LL;
    if ( RtlGetActiveConsoleId() == *((_DWORD *)v10 + 22) )
    {
      if ( v6 == 3 )
      {
        if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext)
          && qword_1400E4530 )
        {
          WMsgDisplayOffHandler(1);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      *a4 = 0;
      return 1LL;
    }
LABEL_205:
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v23 = 91LL;
      v24 = a1;
      goto LABEL_217;
    }
    return 1LL;
  }
  return WMsgMessageHandler(a1, v6, a3, a4);
}
