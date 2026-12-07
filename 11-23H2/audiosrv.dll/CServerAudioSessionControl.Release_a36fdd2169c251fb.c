/*
 * XREFs of ?Release@CServerAudioSessionControl@@UEAAKXZ
 * Callers:
 *     ?Release@CServerAudioSessionControl@@W7EAAKXZ
 * Callees:
 *     ?Release@CUnknown@@UEAAKXZ
 */

__int64 __fastcall CServerAudioSessionControl::Release(CServerAudioSessionControl *this)
{
  return CUnknown::Release((CServerAudioSessionControl *)((char *)this + 8));
}
