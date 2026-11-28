/*
 * XREFs of ??_GQuietHoursService@@UEAAPEAXI@Z @ 0x18004FD60
 * Callers:
 *     ??_EQuietHoursService@@WBI@EAAPEAXI@Z @ 0x1800F0A20 (--_EQuietHoursService@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1QuietHoursService@@UEAA@XZ @ 0x18004EBB8 (--1QuietHoursService@@UEAA@XZ.c)
 */

QuietHoursService *__fastcall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
