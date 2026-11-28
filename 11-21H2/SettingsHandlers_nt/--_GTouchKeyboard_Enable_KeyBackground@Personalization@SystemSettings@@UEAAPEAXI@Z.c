/*
 * XREFs of ??_GTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DEAC (--1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *__fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::~TouchKeyboard_Enable_KeyBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
