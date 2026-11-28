/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x180434480
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1804344C8 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ @ 0x180434590 (-Destroy@CSettingItemActionWidget@@UEAAXXZ.c)
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ @ 0x18043475C (--1CActionWidget@@MEAA@XZ.c)
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  *(_QWORD *)this = &CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
