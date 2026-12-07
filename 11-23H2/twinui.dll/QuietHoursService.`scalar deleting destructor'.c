/*
 * XREFs of ??_GQuietHoursService@@UEAAPEAXI@Z
 * Callers:
 *     ??_EQuietHoursService@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1QuietHoursService@@UEAA@XZ
 */

QuietHoursService *__fastcall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
