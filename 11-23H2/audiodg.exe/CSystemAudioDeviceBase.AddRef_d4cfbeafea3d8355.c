/*
 * XREFs of ?AddRef@CSystemAudioDeviceBase@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CSystemAudioDeviceBase@@UEAAKXZ
 */

__int64 __fastcall CSystemAudioDeviceBase::AddRef(__int64 a1)
{
  return CSystemAudioDeviceBase::AddRef((CSystemAudioDeviceBase *)(a1 - 16));
}
