/*
 * XREFs of IsApiSetImplemented @ 0x18007C240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsApiSetImplemented(PCSTR Contract)
{
  return RtlIsApiSetImplemented(Contract) >= 0;
}
