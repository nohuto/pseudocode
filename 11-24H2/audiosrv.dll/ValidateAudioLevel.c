/*
 * XREFs of ?ValidateAudioLevel@@YA_NM@Z
 * Callers:
 *     ?SetAllInitialStreamVolumes@CAudioStream@@QEAAJIPEBM_J@Z
 *     ?SetAllStreamVolumes@CAudioStream@@QEAAJIPEBMPEAH@Z
 *     ?SetAllVolumes@CAudioSession@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolume@CServerAudioSessionControl@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolume@CVADServer@@UEAAJIMPEAH@Z
 *     ?SetVolume@CAudioSession@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetVolume@CPerStreamVolumeAudioSession@@EEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetVolume@CServerAudioSessionControl@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAudioLevel(float a1)
{
  return a1 >= 0.0 && a1 <= 1.0;
}
