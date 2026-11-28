/*
 * XREFs of ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1801C929C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A17BC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1804A26A4 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1804A2A20 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4138 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1801C9130 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 */

void __fastcall CAutoComplete::_UpdateScrollbar(CAutoComplete *this)
{
  int v2; // edi
  HWND v3; // rcx
  BOOL v4; // ebp
  int v5; // esi
  tagSCROLLINFO v6; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 162);
  if ( v3 )
  {
    v6.cbSize = 28;
    v6.fMask = 23;
    v4 = IsWindowVisible(v3);
    if ( GetScrollInfo(*((HWND *)this + 161), 1, &v6) )
    {
      SetScrollInfo(*((HWND *)this + 162), 2, &v6, 1);
      if ( v6.nMax == v6.nMin || (v5 = 1, v6.nMax - v6.nMin == v6.nPage - 1) )
        v5 = 0;
      ShowScrollBar(*((HWND *)this + 162), 2, v5);
      LOBYTE(v2) = v4;
      if ( v5 != v2 )
        CAutoComplete::_UpdateGrip(this);
      InvalidateRect(*((HWND *)this + 161), 0LL, 1);
    }
  }
}
