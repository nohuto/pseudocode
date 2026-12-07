/*
 * XREFs of ??_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::~TouchKeyboardCustomThemeItemModel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
