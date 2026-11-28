/*
 * XREFs of ??_ETouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137F00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137A98 (--1TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton *__fastcall SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardSuggestionTextCustomColorButton::~TouchKeyboardSuggestionTextCustomColorButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
