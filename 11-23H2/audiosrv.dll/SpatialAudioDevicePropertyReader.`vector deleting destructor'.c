/*
 * XREFs of ??_ESpatialAudioDevicePropertyReader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SpatialAudioDevicePropertyReader@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SpatialAudioDevicePropertyReader *__fastcall SpatialAudioDevicePropertyReader::`vector deleting destructor'(
        SpatialAudioDevicePropertyReader *this,
        char a2)
{
  SpatialAudioDevicePropertyReader::~SpatialAudioDevicePropertyReader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
