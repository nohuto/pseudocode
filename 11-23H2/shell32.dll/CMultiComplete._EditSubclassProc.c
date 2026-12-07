/*
 * XREFs of ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_EditSubclassProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ
 *     ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CMultiComplete::_EditSubclassProc(
        CMultiComplete *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  HWND phwnd; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  if ( uMsg == 2 )
  {
    CMultiComplete::_HidePopup(this);
    RemoveWindowSubclass(*((HWND *)this + 5), CMultiComplete::s_EditSubclassProc, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  else if ( (uMsg == 3 || uMsg == 5) && IUnknown_GetWindow(*((IUnknown **)this + 8), &phwnd) >= 0 )
  {
    GetClientRect(phwnd, &Rect);
    CMultiComplete::_RepositionPopup((HWND *)this, &Rect);
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
