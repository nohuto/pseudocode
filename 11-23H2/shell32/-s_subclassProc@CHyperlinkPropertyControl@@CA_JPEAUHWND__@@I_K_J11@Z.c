/*
 * XREFs of ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E5B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18004FB80 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     DefSubclassProc @ 0x1800E1E04 (DefSubclassProc.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E55FC (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CHyperlinkPropertyControl::s_subclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  LRESULT v6; // rdi

  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  _InterlockedIncrement(dwRefData + 49);
  v6 = CHyperlinkPropertyControl::_SubclassWndProc((CHyperlinkPropertyControl *)dwRefData, hWnd, uMsg, wParam, lParam);
  CPropertyControlBase::Release((CPropertyControlBase *)dwRefData);
  return v6;
}
