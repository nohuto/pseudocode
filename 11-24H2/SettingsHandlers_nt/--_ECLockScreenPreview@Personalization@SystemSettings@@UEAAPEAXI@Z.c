/*
 * XREFs of ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180183760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ @ 0x180183658 (--1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CLockScreenPreview *__fastcall SystemSettings::Personalization::CLockScreenPreview::`vector deleting destructor'(
        SystemSettings::Personalization::CLockScreenPreview *this,
        char a2)
{
  SystemSettings::Personalization::CLockScreenPreview::~CLockScreenPreview(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
