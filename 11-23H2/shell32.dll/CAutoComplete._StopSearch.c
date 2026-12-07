/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 * Callees:
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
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
    {
      SetEvent(v3);
    }
  }
}
