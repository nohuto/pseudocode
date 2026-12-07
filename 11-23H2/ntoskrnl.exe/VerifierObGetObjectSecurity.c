/*
 * XREFs of VerifierObGetObjectSecurity
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierObGetObjectSecurity()
{
  return ((__int64 (*)(void))pXdvObGetObjectSecurity)();
}
