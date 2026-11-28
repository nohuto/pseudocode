/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140020590
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x14003B614 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14007F940 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@.c)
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
  __int64 v8; // rbx
  _FILETIME v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // edx
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 360LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_l(*((_QWORD *)v7 + 2), 61LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v6);
  }
  v8 = *((_QWORD *)a2 + 2);
  if ( !*(_QWORD *)(v8 + 72) )
  {
    GetSystemTimeAsFileTime((LPFILETIME)(v8 + 72));
    v8 = *((_QWORD *)a2 + 2);
  }
  v9 = *(_FILETIME *)(v8 + 72);
  if ( !*(_QWORD *)&v9 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = SystemTimeAsFileTime;
  }
  v10 = (*(_QWORD *)&v9 - *(_QWORD *)(v8 + 64)) / 0x2710uLL;
  if ( v10 > 0x7FFFFFFF )
    LODWORD(v10) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v10);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)a2 + 2), v11);
  v12 = L"ShellStartupShellStarted";
  if ( v4 )
    v12 = L"ShellStartupTimeout";
  RecordBlackboxInfo(v12, 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      LOBYTE(v13) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        v13);
    }
    v14 = 31;
  }
  else
  {
    v14 = 30;
  }
  v15 = WlStateMachineSetSignal(v14, 0LL);
  if ( v15
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v15);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
}
