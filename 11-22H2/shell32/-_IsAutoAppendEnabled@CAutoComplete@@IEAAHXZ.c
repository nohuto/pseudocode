/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1804A2E8C
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801C858E (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoComplete::_IsAutoAppendEnabled(CAutoComplete *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 1440) )
    return (*((_DWORD *)this + 314) & 0x80000002) != 0;
  return result;
}
