/*
 * XREFs of VfCheckNxPageProtection
 * Callers:
 *     <none>
 * Callees:
 *     VfCheckPageProtection
 */

void __fastcall VfCheckNxPageProtection(unsigned int a1, ULONG_PTR a2)
{
  if ( ViVerifierEnabled )
  {
    VfCheckPageProtection(a1, a2);
  }
}
