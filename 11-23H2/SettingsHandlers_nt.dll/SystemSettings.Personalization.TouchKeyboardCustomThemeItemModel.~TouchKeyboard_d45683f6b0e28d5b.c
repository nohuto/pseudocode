/*
 * XREFs of ??1TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::~TouchKeyboardCustomThemeItemModel(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 168);
}
