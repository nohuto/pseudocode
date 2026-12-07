/*
 * XREFs of ??_GSpatialAudioMetadataDictionary@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SpatialAudioMetadataDictionary@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SpatialAudioMetadataDictionary *__fastcall SpatialAudioMetadataDictionary::`scalar deleting destructor'(
        SpatialAudioMetadataDictionary *this,
        char a2)
{
  SpatialAudioMetadataDictionary::~SpatialAudioMetadataDictionary(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
