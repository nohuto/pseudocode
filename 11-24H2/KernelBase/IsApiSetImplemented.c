/*
 * XREFs of IsApiSetImplemented @ 0x1800F1CF0
 * Callers:
 *     GetApiSetModuleBaseName @ 0x1801923B0 (GetApiSetModuleBaseName.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsApiSetImplemented(PCSTR Contract)
{
  return RtlIsApiSetImplemented(Contract) >= 0;
}
