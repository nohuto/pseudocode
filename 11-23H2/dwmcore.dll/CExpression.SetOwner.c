/*
 * XREFs of ?SetOwner@CExpression@@UEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterSources@CExpression@@IEAAXXZ
 */

void __fastcall CExpression::SetOwner(struct CBaseExpression **this, struct CBaseExpression *a2)
{
  if ( this[56] )
  {
    CExpression::UnregisterSources(this);
  }
  this[56] = a2;
}
