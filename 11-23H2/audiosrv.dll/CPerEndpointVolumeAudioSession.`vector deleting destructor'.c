/*
 * XREFs of ??_ECPerEndpointVolumeAudioSession@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerEndpointVolumeAudioSession@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPerEndpointVolumeAudioSession *__fastcall CPerEndpointVolumeAudioSession::`vector deleting destructor'(
        CPerEndpointVolumeAudioSession *this,
        char a2)
{
  CPerEndpointVolumeAudioSession::~CPerEndpointVolumeAudioSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
