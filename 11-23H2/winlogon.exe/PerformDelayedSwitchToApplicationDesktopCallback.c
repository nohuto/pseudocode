/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_D
 *     WPP_SF_l
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        int WaitResult)
{
  int v6; // esi
  CUser *v7; // rcx
  _FILETIME *v8; // rcx
  __int64 v9; // rbx
  _FILETIME v10; // rcx
  unsigned __int64 v11; // rdx
  int v12; // edx
  const unsigned __int16 *v13; // rcx
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  int v17; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(*((_QWORD *)Context + 2) + 368LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
        WaitResult);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)v7 + 2), 0x3Bu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v6);
    }
  }
  v8 = (_FILETIME *)(*((_QWORD *)Context + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
  {
    GetSystemTimeAsFileTime(v8);
  }
  v9 = *((_QWORD *)Context + 2);
  v10 = *(_FILETIME *)(v9 + 72);
  if ( !*(_QWORD *)&v10 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = SystemTimeAsFileTime;
  }
  v11 = (*(_QWORD *)&v10 - *(_QWORD *)(v9 + 64)) / 0x2710uLL;
  if ( v11 > 0x7FFFFFFF )
  {
    LODWORD(v11) = 0x7FFFFFFF;
  }
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v11);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)Context + 2), v12);
  v13 = L"ShellStartupShellStarted";
  if ( WaitResult )
  {
    v13 = L"ShellStartupTimeout";
  }
  RecordBlackboxInfo(v13, 0, (struct _WLSM_GLOBAL_CONTEXT *)Context);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        1u,
        v15,
        v16);
    }
    v17 = WlStateMachineSetSignal(0x1Fu, 0LL);
  }
  else
  {
    v17 = 13;
    if ( qword_1400E41D8 )
    {
      v17 = SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
              0x1Eu,
              *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 240LL),
              0LL);
    }
  }
  if ( v17
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v17);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)Context, v14);
}
