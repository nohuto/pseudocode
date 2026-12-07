/*
 * XREFs of DbgkpGetServerSiloState
 * Callers:
 *     DbgkpInitializePhase0
 *     DbgkpInitializePhase1
 * Callees:
 *     PsGetServerSiloGlobals
 */

char *__fastcall DbgkpGetServerSiloState(__int64 a1)
{
  return (char *)PsGetServerSiloGlobals(a1) + 968;
}
