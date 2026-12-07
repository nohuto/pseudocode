/*
 * XREFs of ??_ECAudioStream@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioStream@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioStream *__fastcall CAudioStream::`vector deleting destructor'(CAudioStream *this, char a2)
{
  CAudioStream::~CAudioStream(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
