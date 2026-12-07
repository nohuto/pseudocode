/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECompactOverlayManager@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
