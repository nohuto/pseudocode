/*
 * XREFs of IsQueryWin32SubsystemHostPresent @ 0x18009D3C8
 * Callers:
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800206C0 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180023D18 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800A4580 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQueryWin32SubsystemHostPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054A798 == 1 )
    return 1;
  if ( dword_18054A798 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18054A798 = 2 - (v1 != 0);
  return result;
}
