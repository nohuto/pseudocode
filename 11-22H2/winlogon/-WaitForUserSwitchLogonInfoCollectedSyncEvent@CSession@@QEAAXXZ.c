/*
 * XREFs of ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x1400969BC
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085290 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008E440 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_lD @ 0x140087694 (WPP_SF_lD.c)
 *     ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x14009540C (--$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z.c)
 */

void __fastcall CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD LastError; // ebx
  DWORD v3; // [rsp+40h] [rbp+8h] BYREF
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void *)*((_QWORD *)this + 35);
  LastError = 0;
  if ( v1 )
  {
    v4 = WaitForSingleObject(v1, 0x7530u);
    if ( v4 == -1 )
      LastError = GetLastError();
    v3 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_lD(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    WinlogonProvider::WaitForUserSwitchLogonInfoCollectedSyncEvent<unsigned long &,unsigned long &>(
      (int *)&v4,
      (int *)&v3);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
}
