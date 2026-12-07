/*
 * XREFs of McGenEventUnregister_EventUnregister
 * Callers:
 *     DllMain
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EventUnregister()
{
  ULONG result; // eax

  if ( !AUDIO_EVENT_PROVIDER_Context )
  {
    return 0;
  }
  result = EventUnregister(AUDIO_EVENT_PROVIDER_Context);
  AUDIO_EVENT_PROVIDER_Context = 0LL;
  return result;
}
