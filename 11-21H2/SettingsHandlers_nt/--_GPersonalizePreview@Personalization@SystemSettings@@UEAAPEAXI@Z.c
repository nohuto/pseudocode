/*
 * XREFs of ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18012AF50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18012AC38 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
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
