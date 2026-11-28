/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801731C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAA@XZ @ 0x1801725E8 (--1TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor::~TextInput_CustomTheme_CHSIME_SuggestionTextColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
