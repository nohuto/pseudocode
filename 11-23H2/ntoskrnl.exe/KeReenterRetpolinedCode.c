/*
 * XREFs of KeReenterRetpolinedCode
 * Callers:
 *     <none>
 * Callees:
 *     KxReenterRetpolinedCode
 */

void KeReenterRetpolinedCode()
{
  if ( (KeGetPcr()->Prcb.BpbRetpolineState & 1) != 0 )
  {
    KxReenterRetpolinedCode();
  }
}
