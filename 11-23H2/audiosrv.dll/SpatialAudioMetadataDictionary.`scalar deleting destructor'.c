/*
 * XREFs of ??_GSpatialAudioMetadataDictionary@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SpatialAudioMetadataDictionary@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SpatialAudioMetadataDictionary *__fastcall SpatialAudioMetadataDictionary::`scalar deleting destructor'(
        SpatialAudioMetadataDictionary *this,
        char a2)
{
  SpatialAudioMetadataDictionary::~SpatialAudioMetadataDictionary(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
