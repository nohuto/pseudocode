/*
 * XREFs of IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140023C10 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400343BC (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14003D390 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDwmpStartWinlogonMouseThreadPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400CB268 == 1 )
    return 1;
  if ( dword_1400CB268 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400CB268 = 2 - (v1 != 0);
  return result;
}
