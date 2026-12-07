/*
 * XREFs of PsGetSiloMonitorContextSlot
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG PsGetSiloMonitorContextSlot(PSILO_MONITOR Monitor)
{
  return *((_DWORD *)Monitor + 5);
}
