/*
 * XREFs of ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x14007EB50
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF60 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x14003AD5C (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ @ 0x14007EC3C (-CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ.c)
 */

__int64 __fastcall CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(HANDLE *this)
{
  DWORD v1; // ebx
  HANDLE EventW; // rax
  DWORD LastError; // eax

  v1 = 0;
  if ( this[35] )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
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
    v1 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, LastError);
    }
  }
  return v1;
}
