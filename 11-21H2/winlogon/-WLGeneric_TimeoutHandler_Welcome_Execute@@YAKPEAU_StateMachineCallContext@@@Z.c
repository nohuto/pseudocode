/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068830
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067B10 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067C04 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006AB0C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14007C3F4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14007ECD4 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14007F45C (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140087D98 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  unsigned int InactivitySettings; // eax
  unsigned int v4; // eax
  struct _WINLOGON_JOB *v6; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-260h] BYREF
  char *v8; // [rsp+40h] [rbp-258h]
  int v9; // [rsp+48h] [rbp-250h]
  _BYTE v10[12]; // [rsp+50h] [rbp-248h] BYREF
  char v11; // [rsp+5Ch] [rbp-23Ch] BYREF

  v6 = 0LL;
  memset_0(v10, 0, 0x224uLL);
  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v2 + 16), (struct _INACTIVITY_SETTINGS *)v10);
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        61LL,
        &WPP_9c18ab671221381626cab8868253e78d_Traceguids,
        InactivitySettings);
    }
  }
  else
  {
    v7[1] = 1;
    v7[0] = 1;
    v8 = &v11;
    v9 = 0;
    v4 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v2, (struct SCREEN_SAVER_DATA *)v7, &v6);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v4);
      }
    }
    else
    {
      WlStateMachine_Execute_SetContext(a1, v6);
      NotifyScreenSaverStarted((CGlobalStore **)v2, 0);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WaitForJob(v6, 0xFFFFFFFF);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      NotifyScreenSaverStopped((CGlobalStore **)v2, 0);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v2 + 16));
  return WlStateMachineSetSignal(0, 0LL);
}
