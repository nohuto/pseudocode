/*
 * XREFs of ??_EKioskPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EKioskPositioner@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1KioskPositioner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

KioskPositioner *__fastcall KioskPositioner::`vector deleting destructor'(KioskPositioner *this, char a2)
{
  KioskPositioner::~KioskPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
