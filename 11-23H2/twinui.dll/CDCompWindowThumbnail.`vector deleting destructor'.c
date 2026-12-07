/*
 * XREFs of ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompWindowThumbnail@@UEAA@XZ
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        char a2)
{
  CDCompWindowThumbnail::~CDCompWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
