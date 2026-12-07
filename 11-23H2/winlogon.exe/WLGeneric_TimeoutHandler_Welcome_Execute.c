/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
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

__int64 __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v2; // rbx
  int InactivitySettings; // eax
  int v4; // eax
  __int64 v5; // r8
  struct _WINLOGON_JOB *v7; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-260h] BYREF
  char *v9; // [rsp+40h] [rbp-258h]
  int v10; // [rsp+48h] [rbp-250h]
  _BYTE v11[12]; // [rsp+50h] [rbp-248h] BYREF
  char v12; // [rsp+5Ch] [rbp-23Ch] BYREF

  v7 = 0LL;
  memset_0(v11, 0, 0x224uLL);
  v2 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(v2[2], (struct _INACTIVITY_SETTINGS *)v11);
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
        InactivitySettings);
    }
  }
  else
  {
    v8[1] = 1;
    v8[0] = 1;
    v9 = &v12;
    v10 = 0;
    v4 = RunScreenSaver(v2, (struct SCREEN_SAVER_DATA *)v8, (_LUID **)&v7);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Eu,
          (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
          v4);
      }
    }
    else
    {
      WlStateMachine_Execute_SetContext(a1, v7);
      NotifyScreenSaverStarted(v2, 0);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WaitForJob(v7, 0xFFFFFFFF, v5);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      NotifyScreenSaverStopped(v2, 0);
    }
  }
  CSession::SwitchDesktop((__int64)v2[2], 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(v2[2]);
  return WlStateMachineSetSignal(0, 0LL);
}
