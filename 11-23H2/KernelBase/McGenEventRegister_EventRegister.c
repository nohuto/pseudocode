/*
 * XREFs of McGenEventRegister_EventRegister @ 0x180043608
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventRegister_EventRegister()
{
  ULONG result; // eax

  result = 0;
  if ( !FEATURECONFIGURATION_EVENT_PROVIDER_Context )
    return EventRegister(
             &FEATURECONFIGURATION_EVENT_PROVIDER,
             McGenControlCallbackV2,
             &FEATURECONFIGURATION_EVENT_PROVIDER_Context,
             &FEATURECONFIGURATION_EVENT_PROVIDER_Context);
  return result;
}
