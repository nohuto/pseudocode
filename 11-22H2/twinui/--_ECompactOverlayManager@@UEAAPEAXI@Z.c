/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x1801A9FEC
 * Callers:
 *     ??_ECompactOverlayManager@@WCA@EAAPEAXI@Z @ 0x1800DFC30 (--_ECompactOverlayManager@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x1801A9BAC (--1CompactOverlayManager@@UEAA@XZ.c)
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
