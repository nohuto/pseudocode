/*
 * XREFs of ?SetDuckingPreference@CServerAudioSessionControl@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDuckingOptOutPreference@CAudioSession@@QEAAJ_N@Z
 */

__int64 __fastcall CServerAudioSessionControl::SetDuckingPreference(CAudioSession **this, int a2)
{
  return CAudioSession::SetDuckingOptOutPreference(this[9], a2 != 0);
}
