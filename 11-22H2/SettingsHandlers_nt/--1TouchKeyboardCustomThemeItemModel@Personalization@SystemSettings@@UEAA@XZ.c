/*
 * XREFs of ??1TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAA@XZ @ 0x1801925FC
 * Callers:
 *     ??_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180192750 (--_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::~TouchKeyboardCustomThemeItemModel(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 168);
}
