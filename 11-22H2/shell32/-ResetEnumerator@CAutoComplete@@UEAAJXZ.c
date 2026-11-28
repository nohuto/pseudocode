/*
 * XREFs of ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1804A0B90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1804A4964 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::ResetEnumerator(CAutoComplete *this)
{
  struct _DPA *v2; // rcx
  HWND v3; // rcx

  CAutoComplete::_StopSearch((CAutoComplete *)((char *)this - 16));
  v2 = (struct _DPA *)*((_QWORD *)this + 148);
  *((_DWORD *)this + 276) = 0;
  if ( v2 )
    DPA_DestroyCallback(v2, CAutoComplete::_DPADestroyCallback, 0LL);
  *((_QWORD *)this + 148) = 0LL;
  v3 = (HWND)*((_QWORD *)this + 158);
  if ( v3 && IsWindowVisible(v3) )
    CAutoComplete::_StartCompletion((CAutoComplete *)((char *)this - 16), 0, 1);
  return 0LL;
}
