/*
 * XREFs of ?Show@CAutoComplete@@UEAAJH@Z @ 0x1804A0360
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2308 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1804A3530 (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A385C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::Show(CAutoComplete *this, int a2)
{
  CAutoComplete *v2; // rbx
  HWND v5; // rcx
  HWND v6; // rcx

  v2 = (CAutoComplete *)((char *)this - 56);
  CAutoComplete::_RemoveCompletion((CAutoComplete *)((char *)this - 56));
  v5 = (HWND)*((_QWORD *)this + 153);
  if ( v5 && IsWindowVisible(v5) && !a2 )
  {
    CAutoComplete::_HideDropDown(v2);
  }
  else
  {
    v6 = (HWND)*((_QWORD *)this + 153);
    if ( v6 && !IsWindowVisible(v6) && a2 )
      CAutoComplete::_ShowDropDown(v2);
  }
  return 0LL;
}
