/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x1800C2E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2504) != -1;
}
