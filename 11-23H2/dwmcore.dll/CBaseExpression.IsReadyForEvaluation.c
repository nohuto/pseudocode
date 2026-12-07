/*
 * XREFs of ?IsReadyForEvaluation@CBaseExpression@@MEBA_NXZ
 * Callers:
 *     ?IsReadyForEvaluation@CExpression@@MEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CBaseExpression::IsReadyForEvaluation(CBaseExpression *this)
{
  bool result; // al

  if ( (*((_BYTE *)this + 216) & 2) == 0 )
  {
    return 0;
  }
  result = 1;
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
  {
    return 0;
  }
  return result;
}
