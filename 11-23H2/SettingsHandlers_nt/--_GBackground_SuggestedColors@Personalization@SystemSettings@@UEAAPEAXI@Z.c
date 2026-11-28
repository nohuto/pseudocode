/*
 * XREFs of ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801074C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1801065F8 (--1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::Background_SuggestedColors *__fastcall SystemSettings::Personalization::Background_SuggestedColors::`scalar deleting destructor'(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        char a2)
{
  SystemSettings::Personalization::Background_SuggestedColors::~Background_SuggestedColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
