/*
 * XREFs of ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 */

LRESULT __fastcall CAutoComplete::s_EditWndProc(
        HWND hWnd,
        UINT uMsg,
        CAutoComplete *wParam,
        struct _DPA *lParam,
        UINT_PTR uIdSubclass,
        CAutoComplete *dwRefData)
{
  if ( dwRefData )
  {
    return CAutoComplete::_EditWndProc(dwRefData, uMsg, wParam, lParam);
  }
  else
  {
    return DefWindowProcW(hWnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
  }
}
