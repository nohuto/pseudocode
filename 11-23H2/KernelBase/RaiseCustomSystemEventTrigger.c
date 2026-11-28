/*
 * XREFs of RaiseCustomSystemEventTrigger @ 0x180179EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl RaiseCustomSystemEventTrigger(PCUSTOM_SYSTEM_EVENT_TRIGGER_CONFIG CustomSystemEventTriggerConfig)
{
  return RtlRaiseCustomSystemEventTrigger(CustomSystemEventTriggerConfig) | 0x10000000;
}
