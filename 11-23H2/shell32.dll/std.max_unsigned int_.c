/*
 * XREFs of ??$max@I@std@@YAAEBIAEBI0@Z
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::max<unsigned int>(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 >= *a2 )
  {
    return a1;
  }
  return a2;
}
