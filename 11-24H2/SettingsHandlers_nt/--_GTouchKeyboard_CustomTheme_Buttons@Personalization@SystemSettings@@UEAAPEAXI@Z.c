/*
 * XREFs of ??_GTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CF250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CEA24 (--1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *__fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::~TouchKeyboard_CustomTheme_Buttons(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
