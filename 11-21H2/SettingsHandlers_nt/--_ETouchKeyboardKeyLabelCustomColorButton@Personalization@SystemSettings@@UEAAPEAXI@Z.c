/*
 * XREFs of ??_ETouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801379F8 (--1TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardKeyLabelCustomColorButton *__fastcall SystemSettings::Personalization::TouchKeyboardKeyLabelCustomColorButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardKeyLabelCustomColorButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardKeyLabelCustomColorButton::~TouchKeyboardKeyLabelCustomColorButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
