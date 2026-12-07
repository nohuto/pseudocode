/*
 * XREFs of ??_GSpatialAudioEncoderProperties@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SpatialAudioEncoderProperties@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SpatialAudioEncoderProperties *__fastcall SpatialAudioEncoderProperties::`scalar deleting destructor'(
        SpatialAudioEncoderProperties *this,
        char a2)
{
  SpatialAudioEncoderProperties::~SpatialAudioEncoderProperties(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
