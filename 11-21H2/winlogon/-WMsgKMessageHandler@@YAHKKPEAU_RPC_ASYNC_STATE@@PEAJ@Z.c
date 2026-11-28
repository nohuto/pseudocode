/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007180 (SignalManagerSetSignal.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140023BE4 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140024808 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x140033738 (LaunchUmfdHostWithVirtualAccount.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140037878 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140038590 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14003B46C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062918 (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006325C (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068BEC (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140070EE0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x1400797AC (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140082768 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008AEF8 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14008D62C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAA.c)
 *     WPP_SF_llq @ 0x14008DC9C (WPP_SF_llq.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, __int64 a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v6; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  struct _StateMachineSignalData *v11; // rdx
  unsigned int v12; // edx
  CUser *v13; // rcx
  __int64 v14; // rdx
  CSession *v15; // rcx
  CUser *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // edi
  CUser *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  CSession *v22; // rcx
  int v23; // eax
  const EVENT_DESCRIPTOR *v24; // rcx
  CSession *v25; // rcx
  int SessionProcess; // eax
  CSession *v27; // rcx
  int v28; // eax
  __int128 v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+40h] [rbp-10h]
  int v31; // [rsp+90h] [rbp+40h] BYREF
  int v32; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 > 0x405 )
  {
    switch ( a1 )
    {
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
        }
        UnlockWindowStationAndStartAccessibilityApps((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        return 1;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1;
      case 0x40Au:
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v6);
        }
        if ( !(unsigned int)CSession::IsDwmRequiredInSession(v27) )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v17 = 75LL;
          goto LABEL_217;
        }
        if ( !qword_1400CBB18 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
          v28 = DwmpTerminateSessionProcess(1LL);
          v31 = v28;
          if ( v28 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              77LL,
              &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
              (unsigned int)v28);
          }
          WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v31);
          v24 = &WLEvt_DwmpTerminateSessionProcess_Stop;
          goto LABEL_185;
        }
        *((_QWORD *)&v29 + 1) = 0x100000000LL;
        break;
      case 0x40Bu:
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v6);
        }
        if ( !(unsigned int)CSession::IsDwmRequiredInSession(v25) )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v17 = 79LL;
          goto LABEL_217;
        }
        if ( !qword_1400CBB18 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          SessionProcess = DwmpCreateSessionProcess(0LL);
          v32 = SessionProcess;
          if ( SessionProcess < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81LL,
              &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
              (unsigned int)SessionProcess);
          }
          LOBYTE(v31) = 0;
LABEL_183:
          WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(&v31, &v32);
          v24 = &WLEvt_DwmpCreateSessionProcess_Stop;
LABEL_185:
          WLEventWrite(v24);
          return 1;
        }
        *((_QWORD *)&v29 + 1) = 1LL;
        break;
      case 0x40Cu:
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v6);
        }
        if ( !(unsigned int)CSession::IsDwmRequiredInSession(v22) )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v17 = 83LL;
          goto LABEL_217;
        }
        if ( !qword_1400CBB18 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          v23 = DwmpCreateSessionProcess(v6);
          v32 = v23;
          if ( v23 < 0
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              85LL,
              &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
              (unsigned int)v23);
          }
          LOBYTE(v31) = v6 != 0;
          goto LABEL_183;
        }
        DWORD2(v29) = 1;
        HIDWORD(v29) = v6;
        break;
      case 0x40Du:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v6);
        }
        if ( (unsigned int)CSession::QueryRemoteSessionType() != 8 )
        {
          if ( qword_1400CBB18 )
          {
            *((_QWORD *)&v29 + 1) = 2LL;
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)qword_1400CBB18,
              0xBu,
              *(_QWORD *)(*(_QWORD *)(qword_1400CBB18 + 32) + 88LL),
              &v29);
            return 1;
          }
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1;
          }
          v20 = 88LL;
          v21 = v6;
LABEL_152:
          WPP_SF_D(*((_QWORD *)v19 + 2), v20, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v21);
          return 1;
        }
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v17 = 87LL;
LABEL_217:
        WPP_SF_d(
          *((_QWORD *)v16 + 2),
          v17,
          &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
          *((unsigned int *)qword_1400CBEE0 + 22));
        return 1;
      default:
LABEL_148:
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          return 1;
        }
        v20 = 90LL;
        v21 = a1;
        goto LABEL_152;
    }
    v10 = 11;
    goto LABEL_39;
  }
  if ( a1 == 1029 )
  {
    v9 = 1029;
    return WMsgMessageHandler(v9, v6, a3, a4);
  }
  if ( a1 != 1 )
  {
    switch ( a1 )
    {
      case 0x100u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
        }
        *a4 = 0;
        return 1;
      case 0x400u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v6);
        }
        if ( ((*((_DWORD *)qword_1400CBEE0 + 37) - 1) & 0xFFFFFFFD) == 0 )
          return 1;
        if ( (unsigned int)CSession::IsBoundToConsole(qword_1400CBEE0) )
        {
          v18 = v6;
          if ( v6 == 3 )
          {
            if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext)
              && qword_1400CBEF0 )
            {
              WMsgDisplayOffHandler(1);
            }
            return 1;
          }
        }
        else
        {
          v18 = 2;
        }
        WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v18);
        return 1;
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v6);
        }
        if ( !(unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          if ( !(unsigned int)CSession::IsDwmRequiredInSession(v15) )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            {
              return 1;
            }
            v17 = 72LL;
            goto LABEL_217;
          }
          RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          v11 = 0LL;
          v10 = 10;
LABEL_41:
          WlStateMachineSetSignal(v10, v11);
          return 1;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v14 = 73LL;
        break;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
        }
        v12 = v6;
        goto LABEL_62;
      case 0x403u:
        goto LABEL_27;
      case 0x404u:
        switch ( v6 )
        {
          case 4u:
            *(_QWORD *)&v29 = 0LL;
            v30 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            *((_QWORD *)&v29 + 1) = 0x200000000LL;
            v10 = 44;
LABEL_39:
            v11 = (struct _StateMachineSignalData *)&v29;
            goto LABEL_41;
          case 5u:
            if ( (unsigned int)CMachine::IsSecurePPIEdition(qword_1400CBED8) )
              return 1;
            v29 = 0LL;
            v30 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
            v10 = 13;
            DWORD2(v29) = 1;
            goto LABEL_39;
          case 0xFu:
            LOBYTE(a2) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotKeyTraceCollection>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetImpl'::`2'::impl,
              a2);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            CTraceCollector::HandleTraceCollectorHotKey(qword_1400CBEE8, &xGlobalContext);
            return 1;
          case 6u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -1;
LABEL_62:
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v12);
            return 1;
          case 7u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -3;
            goto LABEL_62;
          case 8u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -4;
            goto LABEL_62;
          case 9u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -5;
            goto LABEL_62;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -7;
            goto LABEL_62;
          case 0u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            if ( (unsigned int)(*((_DWORD *)qword_1400CBEE0 + 37) - 1) <= 2
              || (unsigned int)CMachine::IsSecurePPIEdition(qword_1400CBED8) )
            {
              return 1;
            }
            v11 = 0LL;
            v10 = 3;
            goto LABEL_41;
          case 0xCu:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -8;
            goto LABEL_62;
          case 0xDu:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
            }
            v12 = -9;
            goto LABEL_62;
        }
        if ( v6 != 14 )
          return 1;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1;
        }
        v14 = 67LL;
        break;
      default:
        goto LABEL_148;
    }
    WPP_SF_(*((_QWORD *)v13 + 2), v14, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    return 1;
  }
LABEL_27:
  v9 = a1;
  return WMsgMessageHandler(v9, v6, a3, a4);
}
