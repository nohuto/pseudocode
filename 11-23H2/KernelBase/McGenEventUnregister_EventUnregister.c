/*
 * XREFs of McGenEventUnregister_EventUnregister @ 0x1800830C0
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EventUnregister()
{
  ULONG result; // eax

  if ( !FEATURECONFIGURATION_EVENT_PROVIDER_Context )
    return 0;
  result = EventUnregister(FEATURECONFIGURATION_EVENT_PROVIDER_Context);
  FEATURECONFIGURATION_EVENT_PROVIDER_Context = 0LL;
  return result;
}
