/*
 * XREFs of ?AddRef@CSystemAudioDeviceBase@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRegistry@CSystemAudioDeviceOffloadGraph@@SAJH@Z
 */

__int64 CSystemAudioDeviceBase::AddRef()
{
  return CSystemAudioDeviceOffloadGraph::UpdateRegistry();
}
