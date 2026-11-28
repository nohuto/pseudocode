/*
 * XREFs of ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140016944
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400787E0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     IsOpenEventLogWPresent @ 0x14003D788 (IsOpenEventLogWPresent.c)
 */

_BOOL8 __fastcall CMachine::IsAuditingLogFull(CMachine *this)
{
  BOOL v1; // ebx
  HANDLE v2; // rdi
  DWORD LastError; // eax
  DWORD v5; // eax
  CMachine *Buffer; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbBytesNeeded; // [rsp+48h] [rbp+10h] BYREF

  Buffer = this;
  v1 = 0;
  if ( !(unsigned __int8)IsOpenEventLogWPresent() )
    return 0LL;
  v2 = OpenEventLogW(0LL, L"Security");
  if ( v2 )
  {
    if ( GetEventLogInformation(v2, 0, &Buffer, 4u, &pcbBytesNeeded) )
    {
      v1 = (_DWORD)Buffer != 0;
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_db68c19c78123ea0a6fc533c58860fdd_Traceguids, LastError);
    }
    CloseEventLog(v2);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = GetLastError();
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_db68c19c78123ea0a6fc533c58860fdd_Traceguids, v5);
  }
  return v1;
}
