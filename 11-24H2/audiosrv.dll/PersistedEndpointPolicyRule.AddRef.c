/*
 * XREFs of ?AddRef@PersistedEndpointPolicyRule@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CServerAudioSessionControl@@UEAAKXZ
 */

__int64 __fastcall PersistedEndpointPolicyRule::AddRef(__int64 a1)
{
  return CServerAudioSessionControl::AddRef((CServerAudioSessionControl *)(a1 - 8));
}
