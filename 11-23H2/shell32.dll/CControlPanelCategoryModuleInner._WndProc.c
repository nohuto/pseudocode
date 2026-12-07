/*
 * XREFs of ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z
 * Callers:
 *     ?s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

LRESULT __fastcall CControlPanelCategoryModuleInner::_WndProc(
        CControlPanelCategoryModuleInner *this,
        UINT a2,
        WPARAM a3,
        int *a4)
{
  HWND v8; // rcx

  if ( a2 == 275 )
  {
    if ( a3 == 256 )
    {
      KillTimer(*((HWND *)this + 49), 0x100uLL);
      *((_BYTE *)this + 400) = 0;
    }
    else if ( a3 == 257 )
    {
      CControlPanelCategoryModuleInner::_ExecuteApplet((IUnknown **)this, *((ITEMIDLIST **)this + 51), 257LL, a4);
      CoTaskMemFree(*((LPVOID *)this + 51));
      v8 = (HWND)*((_QWORD *)this + 49);
      *((_QWORD *)this + 51) = 0LL;
      *((_BYTE *)this + 400) = 0;
      KillTimer(v8, 0x101uLL);
    }
  }
  return DefWindowProcW(*((HWND *)this + 49), a2, a3, (LPARAM)a4);
}
