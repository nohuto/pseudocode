/*
 * XREFs of ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A18A0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011890 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023ED0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086B40 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008EB30 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_DD @ 0x140087644 (WPP_SF_DD_ea_140087644.c)
 */

unsigned __int16 *__fastcall MyFormatMessage(DWORD dwMessageId)
{
  __int64 lpBuffer; // [rsp+58h] [rbp+10h] BYREF

  lpBuffer = 0LL;
  if ( !FormatMessageW(0x1300u, 0LL, dwMessageId, 0x400u, (LPWSTR)&lpBuffer, 0, 0LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    GetLastError();
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
  }
  return (unsigned __int16 *)lpBuffer;
}
