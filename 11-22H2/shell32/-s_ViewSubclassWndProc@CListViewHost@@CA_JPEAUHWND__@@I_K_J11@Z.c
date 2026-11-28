/*
 * XREFs of ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A72C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18055F6F0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  __int64 v6; // rdi

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement(dwRefData + 36);
    v6 = CListViewHost::_ViewSubclassWndProc((CListViewHost *)dwRefData, hWnd, uMsg, wParam, lParam);
    if ( _InterlockedExchangeAdd(dwRefData + 36, 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
