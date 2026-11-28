/*
 * XREFs of ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1801C92D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C8290 (-_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CAutoComplete::s_ListViewWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  CAutoComplete *PropW; // rax

  PropW = (CAutoComplete *)GetPropW(hWnd, L"CAutoComplete_This");
  if ( PropW )
    return CAutoComplete::_ListViewWndProc(PropW, a2, a3, a4);
  else
    return DefWindowProcW(hWnd, a2, a3, a4);
}
