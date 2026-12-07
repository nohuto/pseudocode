/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  *(_QWORD *)this = &CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
