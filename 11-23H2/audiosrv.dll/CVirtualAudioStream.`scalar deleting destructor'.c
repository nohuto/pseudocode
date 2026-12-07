/*
 * XREFs of ??_GCVirtualAudioStream@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualAudioStream@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVirtualAudioStream *__fastcall CVirtualAudioStream::`scalar deleting destructor'(CVirtualAudioStream *this, char a2)
{
  CVirtualAudioStream::~CVirtualAudioStream(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
