/*
 * XREFs of ?_IsWhack@CAutoComplete@@KAHG@Z
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsWhack(__int16 a1)
{
  return a1 == 47 || a1 == 92;
}
