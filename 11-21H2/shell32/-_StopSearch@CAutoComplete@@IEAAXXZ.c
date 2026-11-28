/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18041F960
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180170674 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x18041B3B0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x18041D9CC (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x18041DAC4 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18041F378 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180170610 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StopSearch(unsigned __int16 **this)
{
  unsigned __int16 *v2; // rcx
  void *v3; // rcx

  SetStr(this + 154, 0LL);
  v2 = this[9];
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)v2 + 4);
    if ( v3 )
      SetEvent(v3);
  }
}
