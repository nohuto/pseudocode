/*
 * XREFs of ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x18061C030
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007129C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

void __fastcall CAdvancedDlgEventListener::OnSettingSet(CAdvancedDlgEventListener *this, int a2, __int64 a3)
{
  GUID *v4; // rax
  _DWORD *v5; // rax
  int v6; // [rsp+30h] [rbp-18h]

  v4 = (GUID *)&unk_180794488;
  while ( v4->Data1 != a2 )
  {
    v4 = (GUID *)((char *)v4 + 8);
    if ( v4 == &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f )
      goto LABEL_6;
  }
  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(*(_DWORD *)&v4->Data2, 6, a3, 2, 0LL, 0LL, v6);
LABEL_6:
  v5 = &unk_180794458;
  while ( *v5 != a2 )
  {
    v5 += 2;
    if ( v5 == (_DWORD *)&unk_180794488 )
      return;
  }
  BroadcastNavPaneSettingChangeAsync((unsigned int)v5[1]);
}
