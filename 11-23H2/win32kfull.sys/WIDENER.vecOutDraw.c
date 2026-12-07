/*
 * XREFs of ?vecOutDraw@WIDENER@@IEAA?AVEVECTORFX@@XZ
 * Callers:
 *     ?vAddRoundJoin@WIDENER@@IEAAXH@Z
 *     ?vAddStartCap@WIDENER@@IEAAXXZ
 * Callees:
 *     ?vVecDrawCompute@WIDENER@@AEAAXAEAVLINEDATA@@@Z
 */

_QWORD *__fastcall WIDENER::vecOutDraw(WIDENER *a1, _QWORD *a2)
{
  struct LINEDATA *v4; // rdx
  _QWORD *result; // rax

  v4 = (struct LINEDATA *)*((_QWORD *)a1 + 89);
  if ( (*(_DWORD *)v4 & 8) == 0 )
  {
    WIDENER::vVecDrawCompute(a1, v4);
  }
  result = a2;
  *a2 = *(_QWORD *)(*((_QWORD *)a1 + 89) + 72LL);
  return result;
}
