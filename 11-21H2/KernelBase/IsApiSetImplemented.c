/*
 * XREFs of IsApiSetImplemented @ 0x180069170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsApiSetImplemented(PCSTR Contract)
{
  return RtlIsApiSetImplemented(Contract) >= 0;
}
