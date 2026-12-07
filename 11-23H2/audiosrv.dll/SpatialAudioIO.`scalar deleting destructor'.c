/*
 * XREFs of ??_GSpatialAudioIO@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SpatialAudioIO@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SpatialAudioIO *__fastcall SpatialAudioIO::`scalar deleting destructor'(SpatialAudioIO *this, char a2)
{
  SpatialAudioIO::~SpatialAudioIO(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
