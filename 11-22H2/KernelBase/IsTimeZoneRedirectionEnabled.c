/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x18000CCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(qword_180382010 + 2504) != -1;
}
