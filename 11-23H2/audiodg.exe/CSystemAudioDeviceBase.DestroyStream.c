/*
 * XREFs of ?DestroyStream@CSystemAudioDeviceBase@@WBI@EAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyStream@CAudioDeviceGraph@@UEAAJ_K@Z
 */

__int64 __fastcall CSystemAudioDeviceBase::DestroyStream(__int64 a1)
{
  return CAudioDeviceGraph::DestroyStream((CAudioDeviceGraph *)(a1 - 24));
}
