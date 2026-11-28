/*
 * XREFs of ??_GTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801BFA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x1801BF4C8 (--1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ.c)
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
