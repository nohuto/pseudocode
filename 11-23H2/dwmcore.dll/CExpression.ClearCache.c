/*
 * XREFs of ?ClearCache@CExpression@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

void __fastcall CExpression::ClearCache(void **this)
{
  if ( this[45] )
  {
    memset_0(this[45], 0, *((unsigned int *)this + 92));
  }
}
