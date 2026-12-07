/*
 * XREFs of ??_ECDCompMultiWindowThumbnail@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ
 */

CDCompMultiWindowThumbnail *__fastcall CDCompMultiWindowThumbnail::`vector deleting destructor'(
        CDCompMultiWindowThumbnail *this,
        char a2)
{
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
