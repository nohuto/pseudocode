/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041FDA8
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180420250 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18042119C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x180421480 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x180422680 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18042307C (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x18042329C (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180423904 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG v2; // ebx

  v2 = 0;
  if ( *((char *)this + 704) >= 0 )
  {
    v2 = 0x7FFFFFFF;
    a2->cpMax = 0x7FFFFFFF;
  }
  else
  {
    a2->cpMax = GetWindowTextLengthW(*((HWND *)this + 44));
    if ( a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80)) >= 0 )
      v2 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80));
  }
  a2->cpMin = v2;
}
