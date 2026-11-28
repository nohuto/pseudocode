/*
 * XREFs of ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801B87B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x1801B84E4 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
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
