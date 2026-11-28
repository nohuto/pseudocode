/*
 * XREFs of ??_GThemeSettingItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014EE00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18014EAF0 (--1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeSettingItem *__fastcall SystemSettings::Personalization::ThemeSettingItem::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeSettingItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Personalization::ThemeSettingItem::~ThemeSettingItem(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
