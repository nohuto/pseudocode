/*
 * XREFs of ??_ECNotificationsSettingProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotificationsSettingProvider@@UEAA@XZ
 */

CNotificationsSettingProvider *__fastcall CNotificationsSettingProvider::`vector deleting destructor'(
        CNotificationsSettingProvider *this,
        char a2)
{
  CNotificationsSettingProvider::~CNotificationsSettingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
