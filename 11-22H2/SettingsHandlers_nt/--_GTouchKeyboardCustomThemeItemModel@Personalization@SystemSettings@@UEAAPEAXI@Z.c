/*
 * XREFs of ??_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180192750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAA@XZ @ 0x1801925FC (--1TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::~TouchKeyboardCustomThemeItemModel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
