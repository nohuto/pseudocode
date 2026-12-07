/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CompactOverlayPositioner@@UEAA@XZ
 */

CompactOverlayPositioner *__fastcall CompactOverlayPositioner::`scalar deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
