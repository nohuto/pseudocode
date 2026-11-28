/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140013A50
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x140039EC4 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400975FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        __int64 a4)
{
  int v4; // ebp
  unsigned int v6; // esi
  CUser *v7; // rcx
  _FILETIME *v8; // rcx
  __int64 v9; // rbx
  _FILETIME v10; // rcx
  unsigned __int64 v11; // rdx
  int v12; // edx
  const unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 368LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_l(*((_QWORD *)v7 + 2), 59LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v6);
  }
  v8 = (_FILETIME *)(*((_QWORD *)a2 + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
    GetSystemTimeAsFileTime(v8);
  v9 = *((_QWORD *)a2 + 2);
  v10 = *(_FILETIME *)(v9 + 72);
  if ( !*(_QWORD *)&v10 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = SystemTimeAsFileTime;
  }
  v11 = (*(_QWORD *)&v10 - *(_QWORD *)(v9 + 64)) / 0x2710uLL;
  if ( v11 > 0x7FFFFFFF )
    LODWORD(v11) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v11);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)a2 + 2), v12);
  v13 = L"ShellStartupShellStarted";
  if ( v4 )
    v13 = L"ShellStartupTimeout";
  RecordBlackboxInfo(v13, 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      LOBYTE(v14) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        v14);
    }
    v15 = WlStateMachineSetSignal(31LL, 0LL);
  }
  else
  {
    v15 = 13;
    if ( qword_1400E41D8 )
      v15 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E41D8);
  }
  if ( v15
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v15);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
}
