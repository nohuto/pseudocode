/*
 * XREFs of ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1801C8498
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1804A4964 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

LRESULT __fastcall CAutoComplete::_OnChar(CAutoComplete *this, WPARAM wParam, LPARAM lParam)
{
  int v4; // esi
  LRESULT v5; // rbp
  __int64 v9; // rax
  int v10; // ecx

  v4 = 0;
  v5 = 0LL;
  SysFreeString(*((BSTR *)this + 179));
  *((_QWORD *)this + 179) = 0LL;
  if ( wParam == 9 )
    return 0LL;
  v9 = *((_QWORD *)this + 9);
  if ( v9 && *(_DWORD *)(v9 + 24) )
    return DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
  if ( (unsigned __int16)wParam <= 0x1Bu && (v10 = 134226944, _bittest(&v10, wParam)) || (_WORD)wParam == 127 )
  {
    CAutoComplete::_StopSearch(this);
    CAutoComplete::_HideDropDown(this);
  }
  else
  {
    v5 = DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
    if ( (_WORD)wParam != 3 )
    {
      LOBYTE(v4) = (_WORD)wParam != 8;
      CAutoComplete::_StartCompletion(this, v4, 0);
    }
  }
  return v5;
}
