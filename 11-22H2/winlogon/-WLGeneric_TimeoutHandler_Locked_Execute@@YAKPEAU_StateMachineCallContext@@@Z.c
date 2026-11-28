/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007EE50
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002CE8 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007EC34 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007ED28 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140081C48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140092F88 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140095898 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x140095FAC (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14009E414 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r15d
  __int64 v3; // rsi
  CUser *v4; // rcx
  __int64 v5; // rdx
  struct _WINLOGON_JOB *v7; // [rsp+30h] [rbp-278h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-270h] BYREF
  char *v9; // [rsp+40h] [rbp-268h]
  int v10; // [rsp+48h] [rbp-260h]
  _DWORD v11[3]; // [rsp+50h] [rbp-258h] BYREF
  char v12; // [rsp+5Ch] [rbp-24Ch] BYREF

  v7 = 0LL;
  memset_0(v11, 0, 0x224uLL);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  if ( CSession::GetInactivitySettings(*(CSession **)(v3 + 16), (struct _INACTIVITY_SETTINGS *)v11) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 47LL;
LABEL_48:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  switch ( v11[0] )
  {
    case 0:
      goto LABEL_44;
    case 1:
      goto LABEL_24;
    case 2:
LABEL_44:
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 48LL;
        goto LABEL_48;
      }
      goto LABEL_49;
    case 3:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      v2 = 1;
      goto LABEL_49;
    case 4:
LABEL_24:
      v8[1] = 1;
      v8[0] = 1;
      v9 = &v12;
      v10 = 1;
      if ( RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v8, &v7) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
      }
      else
      {
        WlStateMachine_Execute_SetContext(a1, v7);
        if ( (unsigned int)ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u)
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v3, 1u);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        WaitForJob(v7, 0xFFFFFFFF);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        if ( (unsigned int)ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u)
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v3, 1u);
      }
      goto LABEL_49;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = 50LL;
    goto LABEL_48;
  }
LABEL_49:
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  if ( v2 )
    AsyncLogoff((PVOID)0x14);
  return WlStateMachineSetSignal(0LL, 0LL);
}
