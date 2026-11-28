/*
 * XREFs of ??_ECurrentThemeLabel@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x18017ABF4 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CurrentThemeLabel *__fastcall SystemSettings::Personalization::CurrentThemeLabel::`vector deleting destructor'(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        char a2)
{
  SystemSettings::Personalization::CurrentThemeLabel::~CurrentThemeLabel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
