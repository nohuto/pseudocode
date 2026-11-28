/*
 * XREFs of ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x140096840
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400872D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140008594 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ @ 0x14009692C (-CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ.c)
 */

__int64 __fastcall CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(HANDLE *this)
{
  DWORD LastError; // ebx
  HANDLE EventW; // rax

  LastError = 0;
  if ( this[35] )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    if ( (unsigned int)CSession::SetUserSwitchLogonInfoCollectedSyncEvent((CSession *)this) )
      WinlogonProvider::CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting();
    CloseHandle(this[35]);
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  this[35] = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
  }
  return LastError;
}
