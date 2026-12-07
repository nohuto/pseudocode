/*
 * XREFs of UninitRotationManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UninitRotationManager()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 'mtrU');
  }
  P = 0LL;
}
