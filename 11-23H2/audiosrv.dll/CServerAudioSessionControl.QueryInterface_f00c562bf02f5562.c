/*
 * XREFs of ?QueryInterface@CServerAudioSessionControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CServerAudioSessionControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CServerAudioSessionControl::QueryInterface(
        CServerAudioSessionControl *this,
        const struct _GUID *a2,
        void **a3)
{
  return CUnknown::QueryInterface((CServerAudioSessionControl *)((char *)this + 8), a2, a3);
}
