/*
 * XREFs of ??_GTextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ @ 0x1801618D4 (--1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_AumidWarningInfoBar *__fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_AumidWarningInfoBar::~TextInput_AumidWarningInfoBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
