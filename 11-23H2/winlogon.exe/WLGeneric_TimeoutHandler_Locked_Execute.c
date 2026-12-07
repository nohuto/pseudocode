/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r15d
  CSession **v3; // rsi
  int InactivitySettings; // eax
  CUser *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  struct _WINLOGON_JOB *v13; // [rsp+30h] [rbp-278h] BYREF
  _DWORD v14[2]; // [rsp+38h] [rbp-270h] BYREF
  char *v15; // [rsp+40h] [rbp-268h]
  int v16; // [rsp+48h] [rbp-260h]
  _DWORD v17[3]; // [rsp+50h] [rbp-258h] BYREF
  char v18; // [rsp+5Ch] [rbp-24Ch] BYREF

  v13 = 0LL;
  memset_0(v17, 0, 0x224uLL);
  v2 = 0;
  v3 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(v3[2], (struct _INACTIVITY_SETTINGS *)v17);
  if ( InactivitySettings )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 47;
      v7 = InactivitySettings;
LABEL_48:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v7);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  v7 = v17[0];
  switch ( v17[0] )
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
        v6 = 48;
        goto LABEL_48;
      }
      goto LABEL_49;
    case 3:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      v2 = 1;
      goto LABEL_49;
    case 4:
LABEL_24:
      v14[1] = 1;
      v14[0] = 1;
      v15 = &v18;
      v16 = 1;
      v8 = RunScreenSaver(v3, (struct SCREEN_SAVER_DATA *)v14, (_LUID **)&v13);
      if ( v8 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x33u,
            (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
            v8);
        }
      }
      else
      {
        WlStateMachine_Execute_SetContext(a1, v13);
        v9 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u);
        if ( v9
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x34u,
            (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
            v9);
        }
        NotifyScreenSaverStarted(v3, 1);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        WaitForJob(v13, 0xFFFFFFFF, v10);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        v11 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u);
        if ( v11
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x36u,
            (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
            v11);
        }
        NotifyScreenSaverStopped(v3, 1);
      }
      goto LABEL_49;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 50;
    goto LABEL_48;
  }
LABEL_49:
  CSession::SwitchDesktop((__int64)v3[2], 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(v3[2]);
  if ( v2 )
  {
    AsyncLogoff((PVOID)0x14);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
