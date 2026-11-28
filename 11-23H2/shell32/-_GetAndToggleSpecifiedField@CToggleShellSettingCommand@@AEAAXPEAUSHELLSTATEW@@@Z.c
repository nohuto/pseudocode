/*
 * XREFs of ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x1803C11D8
 * Callers:
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803C1020 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x1800593B8 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 *     SHGetSetSettings @ 0x1800AAC40 (SHGetSetSettings.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800B9910 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

void __fastcall CToggleShellSettingCommand::_GetAndToggleSpecifiedField(
        CToggleShellSettingCommand *this,
        struct SHELLSTATEW *a2)
{
  BOOL v4; // edi
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+30h] [rbp-18h]

  SHGetSetSettings(a2, *((_DWORD *)this + 20), 0);
  v4 = CToggleShellSettingCommand::_GetSpecifiedField(this, a2) == 0;
  switch ( *((_DWORD *)this + 20) )
  {
    case 1:
      v8 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12514, 0, v5, v4, 0LL, *((struct IUnknown **)this + 1), v8);
      *(_DWORD *)a2 = v4 | *(_DWORD *)a2 & 0xFFFFFFFE;
      break;
    case 2:
      v7 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12513, 0, v5, v4, 0LL, *((struct IUnknown **)this + 1), v7);
      *(_DWORD *)a2 = (2 * v4) | *(_DWORD *)a2 & 0xFFFFFFFD;
      break;
    case 0x800000:
      v6 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12516, 0, v5, v4, 0LL, *((struct IUnknown **)this + 1), v6);
      *((_DWORD *)a2 + 7) = *((_DWORD *)a2 + 7) & 0xFFFFFFF7 | (8 * v4);
      break;
  }
}
