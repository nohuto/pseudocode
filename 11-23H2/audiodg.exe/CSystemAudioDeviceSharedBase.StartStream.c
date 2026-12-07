/*
 * XREFs of ?StartStream@CSystemAudioDeviceSharedBase@@WBI@EAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartStream@CAudioDeviceGraph@@UEAAJ_K@Z
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::StartStream(__int64 a1)
{
  return CAudioDeviceGraph::StartStream((CAudioDeviceGraph *)(a1 - 24));
}
