/*
 * XREFs of ??_GLockScreenBackground3@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180119ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ @ 0x180119BBC (--1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenBackground3 *__fastcall SystemSettings::Personalization::LockScreenBackground3::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenBackground3::~LockScreenBackground3(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
