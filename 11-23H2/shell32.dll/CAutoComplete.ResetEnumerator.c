/*
 * XREFs of ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     DPA_DestroyCallback
 */

__int64 __fastcall CAutoComplete::ResetEnumerator(unsigned __int16 **this)
{
  struct _DPA *v2; // rcx
  HWND v3; // rcx

  CAutoComplete::_StopSearch(this - 2);
  v2 = (struct _DPA *)this[148];
  *((_DWORD *)this + 276) = 0;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CAutoComplete::_DPADestroyCallback, 0LL);
  }
  this[148] = 0LL;
  v3 = (HWND)this[158];
  if ( v3 && IsWindowVisible(v3) )
  {
    CAutoComplete::_StartCompletion(this - 2, 0, 1);
  }
  return 0LL;
}
