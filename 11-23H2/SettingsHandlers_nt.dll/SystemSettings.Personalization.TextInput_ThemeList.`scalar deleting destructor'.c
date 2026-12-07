/*
 * XREFs of ??_GTextInput_ThemeList@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETextInput_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_ThemeList::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_ThemeList::~TextInput_ThemeList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
