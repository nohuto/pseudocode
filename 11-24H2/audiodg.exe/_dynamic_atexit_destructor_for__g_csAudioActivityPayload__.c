/*
 * XREFs of _dynamic_atexit_destructor_for__g_csAudioActivityPayload__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_csAudioActivityPayload__()
{
  DeleteCriticalSection(&g_csAudioActivityPayload);
}
