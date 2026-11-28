/*
 * XREFs of ??_GQuietHoursService@@UEAAPEAXI@Z @ 0x180005B30
 * Callers:
 *     ??_EQuietHoursService@@WBI@EAAPEAXI@Z @ 0x1800D5650 (--_EQuietHoursService@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1QuietHoursService@@UEAA@XZ @ 0x180005ED0 (--1QuietHoursService@@UEAA@XZ.c)
 */

QuietHoursService *__fastcall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
