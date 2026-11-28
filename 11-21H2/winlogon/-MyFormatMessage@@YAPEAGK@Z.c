/*
 * XREFs of ?MyFormatMessage@@YAPEAGK@Z @ 0x14008B114
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024FD0 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006F8D0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078000 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_DD @ 0x140070614 (WPP_SF_DD_ea_140070614.c)
 */

unsigned __int16 *__fastcall MyFormatMessage(DWORD dwMessageId)
{
  DWORD LastError; // eax
  __int64 lpBuffer; // [rsp+58h] [rbp+10h] BYREF

  lpBuffer = 0LL;
  if ( !FormatMessageW(0x1300u, 0LL, dwMessageId, 0x400u, (LPWSTR)&lpBuffer, 0, 0LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23LL,
      &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
      dwMessageId,
      LastError);
  }
  return (unsigned __int16 *)lpBuffer;
}
