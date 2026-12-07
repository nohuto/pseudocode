/*
 * XREFs of McGenEventRegister_EventRegister
 * Callers:
 *     DllMain
 * Callees:
 *     <none>
 */

ULONG McGenEventRegister_EventRegister()
{
  ULONG result; // eax

  result = 0;
  if ( !AUDIO_EVENT_PROVIDER_Context )
  {
    return EventRegister(
             &AUDIO_EVENT_PROVIDER,
             McGenControlCallbackV2,
             &AUDIO_EVENT_PROVIDER_Context,
             &AUDIO_EVENT_PROVIDER_Context);
  }
  return result;
}
