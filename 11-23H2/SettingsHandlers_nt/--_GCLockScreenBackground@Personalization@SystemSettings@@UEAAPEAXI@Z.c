/*
 * XREFs of ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180127760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180127614 (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CLockScreenBackground *__fastcall SystemSettings::Personalization::CLockScreenBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::CLockScreenBackground *this,
        char a2)
{
  SystemSettings::Personalization::CLockScreenBackground::~CLockScreenBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
