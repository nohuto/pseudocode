/*
 * XREFs of ??_GTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DF4C (--1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_KeyTextSize *__fastcall SystemSettings::Personalization::TouchKeyboard_KeyTextSize::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_KeyTextSize *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_KeyTextSize::~TouchKeyboard_KeyTextSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
