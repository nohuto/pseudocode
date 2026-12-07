/*
 * XREFs of ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     DefSubclassProc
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
  {
    return 0LL;
  }
  v9 = *((_QWORD *)this + 9);
  if ( v9 && *(_DWORD *)(v9 + 24) )
  {
    return DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
  }
  if ( (unsigned __int16)wParam <= 0x1Bu && (v10 = 134226944, _bittest(&v10, wParam)) || (_WORD)wParam == 127 )
  {
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    CAutoComplete::_HideDropDown(this);
  }
  else
  {
    v5 = DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
    if ( (_WORD)wParam != 3 )
    {
      LOBYTE(v4) = (_WORD)wParam != 8;
      CAutoComplete::_StartCompletion((unsigned __int16 **)this, v4, 0);
    }
  }
  return v5;
}
