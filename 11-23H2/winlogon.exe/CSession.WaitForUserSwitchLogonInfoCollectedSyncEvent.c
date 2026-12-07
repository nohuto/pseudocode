/*
 * XREFs of ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z
 *     WPP_SF_
 *     WPP_SF_lD
 */

void __fastcall CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD LastError; // ebx
  int v3; // edi
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void *)*((_QWORD *)this + 35);
  LastError = 0;
  if ( v1 )
  {
    v5 = WaitForSingleObject(v1, 0x7530u);
    v3 = v5;
    if ( v5 == -1 )
    {
      LastError = GetLastError();
    }
    v4 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_lD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
        v3,
        LastError);
    }
    WinlogonProvider::WaitForUserSwitchLogonInfoCollectedSyncEvent<unsigned long &,unsigned long &>(
      (int *)&v5,
      (int *)&v4);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
}
