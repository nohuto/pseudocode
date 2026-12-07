/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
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
    {
      v2 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80));
    }
  }
  a2->cpMin = v2;
}
