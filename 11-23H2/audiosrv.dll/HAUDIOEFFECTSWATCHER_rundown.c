/*
 * XREFs of HAUDIOEFFECTSWATCHER_rundown
 * Callers:
 *     <none>
 * Callees:
 *     s_afxCloseAudioEffectsWatcher
 */

char __fastcall HAUDIOEFFECTSWATCHER_rundown(unsigned __int64 a1)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return s_afxCloseAudioEffectsWatcher(&v2);
}
