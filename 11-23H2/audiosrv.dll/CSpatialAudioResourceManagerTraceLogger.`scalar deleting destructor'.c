/*
 * XREFs of ??_GCSpatialAudioResourceManagerTraceLogger@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpatialAudioResourceManagerTraceLogger@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSpatialAudioResourceManagerTraceLogger *__fastcall CSpatialAudioResourceManagerTraceLogger::`scalar deleting destructor'(
        CSpatialAudioResourceManagerTraceLogger *this,
        char a2)
{
  CSpatialAudioResourceManagerTraceLogger::~CSpatialAudioResourceManagerTraceLogger(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
