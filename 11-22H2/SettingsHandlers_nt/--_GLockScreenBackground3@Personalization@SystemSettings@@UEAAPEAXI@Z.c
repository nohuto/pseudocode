/*
 * XREFs of ??_GLockScreenBackground3@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801293B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ @ 0x180129148 (--1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenBackground3 *__fastcall SystemSettings::Personalization::LockScreenBackground3::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  SystemSettings::Personalization::LockScreenBackground3::~LockScreenBackground3(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
