/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006920C
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068BEC (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400695A4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On_Hibernating(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CUser *v2; // rcx
  unsigned int v3; // ebx
  __int128 v4; // [rsp+30h] [rbp-268h] BYREF
  __int64 v5; // [rsp+40h] [rbp-258h]
  _DWORD v6[140]; // [rsp+50h] [rbp-248h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  memset_0(v6, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v6);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v6[0]);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v6[0] <= 1u )
  {
    v3 = 5;
    CSession::SwitchDesktop(*((_QWORD *)a1 + 2), 2u, 0LL, 0, 0);
  }
  else
  {
    if ( v6[0] > 4u
      && v2 != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v2 + 7) & 0x20000) != 0
      && *((_BYTE *)v2 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v2 + 2), 67LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v6[0]);
    }
    DWORD2(v4) = 5;
    v3 = 12;
  }
  WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v4);
}
