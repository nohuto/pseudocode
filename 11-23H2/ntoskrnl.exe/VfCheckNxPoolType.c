/*
 * XREFs of VfCheckNxPoolType
 * Callers:
 *     <none>
 * Callees:
 *     VfCheckPoolType
 */

void __fastcall VfCheckNxPoolType(int a1, ULONG_PTR a2, unsigned int a3)
{
  if ( ViVerifierEnabled )
  {
    VfCheckPoolType(a1, a2, a3);
  }
}
