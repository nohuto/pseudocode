/*
 * XREFs of ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callees:
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     DefSubclassProc
 */

LRESULT __fastcall CMVPEditControl::_OnEditIMEMessage(CMVPEditControl *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 269 )
  {
    CMVPEditControl::_HidePromptText(this);
  }
  else if ( a3 == 642 )
  {
    if ( a4 == 5 )
    {
      *((_BYTE *)this + 704) |= 0x20u;
      CMVPEditControl::_HideMCComplete(this);
    }
    else if ( a4 == 4 )
    {
      *((_BYTE *)this + 704) &= ~0x20u;
    }
  }
  return DefSubclassProc(a2, a3, a4, a5);
}
