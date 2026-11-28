/*
 * XREFs of ??_ECNotificationsSettingProvider@@UEAAPEAXI@Z @ 0x180364780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotificationsSettingProvider@@UEAA@XZ @ 0x180364720 (--1CNotificationsSettingProvider@@UEAA@XZ.c)
 */

CNotificationsSettingProvider *__fastcall CNotificationsSettingProvider::`vector deleting destructor'(
        CNotificationsSettingProvider *this,
        char a2)
{
  CNotificationsSettingProvider::~CNotificationsSettingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
