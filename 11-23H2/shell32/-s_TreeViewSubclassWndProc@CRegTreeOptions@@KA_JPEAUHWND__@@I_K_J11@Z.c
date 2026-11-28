/*
 * XREFs of ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18049BC20
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800C98A4 (RemoveWindowSubclass.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x180498ECC (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 */

LRESULT __fastcall CRegTreeOptions::s_TreeViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CRegTreeOptions *dwRefData)
{
  if ( dwRefData )
  {
    if ( uMsg == 2 )
    {
      RemoveWindowSubclass(hWnd, CRegTreeOptions::s_TreeViewSubclassWndProc, uIdSubclass);
    }
    else if ( uMsg == 738 )
    {
      CRegTreeOptions::OnDPIChanged(dwRefData);
    }
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
