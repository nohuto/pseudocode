/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On_Hibernating(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CUser *v2; // rcx
  unsigned int v3; // ebx
  __int128 v4; // [rsp+30h] [rbp-268h] BYREF
  __int64 v5; // [rsp+40h] [rbp-258h]
  int v6[140]; // [rsp+50h] [rbp-248h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  memset_0(v6, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v6);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
      v6[0]);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v6[0] < 2u )
  {
    v3 = 5;
    CSession::SwitchDesktop(*((_QWORD *)a1 + 2), 2u, 0LL, 0, 0);
  }
  else
  {
    if ( v6[0] == 2 || (unsigned int)(v6[0] - 3) < 2 )
    {
      v3 = 12;
    }
    else
    {
      v3 = 12;
      if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x20000) != 0 && *((_BYTE *)v2 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v2 + 2), 0x43u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v6[0]);
      }
    }
    DWORD2(v4) = 5;
  }
  WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v4);
}
