/*
 * XREFs of ??_GTextInput_ThemeList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801625BC
 * Callers:
 *     ??_ETextInput_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801623A0 (--_ETextInput_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x180161D3C (--1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_ThemeList *__fastcall SystemSettings::Personalization::TextInput_ThemeList::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_ThemeList *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_ThemeList::~TextInput_ThemeList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
