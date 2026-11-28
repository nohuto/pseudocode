/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140067D30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400044B0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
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

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r15d
  __int64 v3; // rsi
  unsigned int InactivitySettings; // eax
  CUser *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  struct _WINLOGON_JOB *v12; // [rsp+30h] [rbp-278h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-270h] BYREF
  char *v14; // [rsp+40h] [rbp-268h]
  int v15; // [rsp+48h] [rbp-260h]
  _DWORD v16[3]; // [rsp+50h] [rbp-258h] BYREF
  char v17; // [rsp+5Ch] [rbp-24Ch] BYREF

  v12 = 0LL;
  memset_0(v16, 0, 0x224uLL);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v3 + 16), (struct _INACTIVITY_SETTINGS *)v16);
  if ( InactivitySettings )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 47LL;
      v7 = InactivitySettings;
LABEL_48:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v7);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  v7 = v16[0];
  switch ( v16[0] )
  {
    case 0:
      goto LABEL_44;
    case 1:
      goto LABEL_24;
    case 2:
LABEL_44:
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 48LL;
        goto LABEL_48;
      }
      goto LABEL_49;
    case 3:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      v2 = 1;
      goto LABEL_49;
    case 4:
LABEL_24:
      v13[1] = 1;
      v13[0] = 1;
      v14 = &v17;
      v15 = 1;
      v8 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v13, &v12);
      if ( v8 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v8);
        }
      }
      else
      {
        WlStateMachine_Execute_SetContext(a1, v12);
        v9 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u);
        if ( v9
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v9);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v3, 1u);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        WaitForJob(v12, 0xFFFFFFFF);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        v10 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u);
        if ( v10
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v10);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v3, 1u);
      }
      goto LABEL_49;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 50LL;
    goto LABEL_48;
  }
LABEL_49:
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  if ( v2 )
    AsyncLogoff((PVOID)0x14);
  return WlStateMachineSetSignal(0, 0LL);
}
