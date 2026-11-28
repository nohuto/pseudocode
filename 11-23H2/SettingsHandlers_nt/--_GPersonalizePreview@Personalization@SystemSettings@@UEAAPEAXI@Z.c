/*
 * XREFs of ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18015B024 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::PersonalizePreview *__fastcall SystemSettings::Personalization::PersonalizePreview::`scalar deleting destructor'(
        SystemSettings::Personalization::PersonalizePreview *this,
        char a2)
{
  SystemSettings::Personalization::PersonalizePreview::~PersonalizePreview(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
