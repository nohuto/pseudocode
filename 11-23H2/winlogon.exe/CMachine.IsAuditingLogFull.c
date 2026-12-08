/*
 * XREFs of ?IsAuditingLogFull@CMachine@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     IsOpenEventLogWPresent
 *     WPP_SF_l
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
  if ( !IsOpenEventLogWPresent() )
  {
    return 0LL;
  }
  v2 = OpenEventLogW(0LL, L"Security");
  if ( v2 )
  {
    if ( GetEventLogInformation(v2, 0, &Buffer, 4u, &pcbBytesNeeded) )
    {
      v1 = (_DWORD)Buffer != 0;
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_db68c19c78123ea0a6fc533c58860fdd_Traceguids, LastError);
    }
    CloseEventLog(v2);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    v5 = GetLastError();
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_db68c19c78123ea0a6fc533c58860fdd_Traceguids, v5);
  }
  return v1;
}
