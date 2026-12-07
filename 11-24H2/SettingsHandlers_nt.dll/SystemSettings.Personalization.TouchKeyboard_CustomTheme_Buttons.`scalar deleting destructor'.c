/*
 * XREFs of ??_GTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::~TouchKeyboard_CustomTheme_Buttons(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
