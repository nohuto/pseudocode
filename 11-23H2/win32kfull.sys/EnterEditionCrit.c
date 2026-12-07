/*
 * XREFs of EnterEditionCrit
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 EnterEditionCrit()
{
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    return 1LL;
  }
  EnterCrit(1LL, 0LL);
  return 0LL;
}
