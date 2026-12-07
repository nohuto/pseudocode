/*
 * XREFs of ?OnDGProcessTerminated@CAudioSrv@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VAD_AudiosrvAudioDGProcessTerminated@@YAX_N@Z
 */

void __fastcall CAudioSrv::OnDGProcessTerminated(CAudioSrv *this, char a2)
{
  LOBYTE(this) = a2;
  VAD_AudiosrvAudioDGProcessTerminated(this);
}
