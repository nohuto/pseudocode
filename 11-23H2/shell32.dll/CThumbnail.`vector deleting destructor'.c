/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ
 * Callees:
 *     ??1CThumbnail@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
