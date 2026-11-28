/*
 * XREFs of ??_GTextInput_ThemeListItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180161DC4 (--1TextInput_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_ThemeListItem *__fastcall SystemSettings::Personalization::TextInput_ThemeListItem::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_ThemeListItem *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_ThemeListItem::~TextInput_ThemeListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
