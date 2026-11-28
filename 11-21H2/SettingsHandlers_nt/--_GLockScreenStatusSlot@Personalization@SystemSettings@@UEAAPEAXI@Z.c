/*
 * XREFs of ??_GLockScreenStatusSlot@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180113D50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ @ 0x180113BE4 (--1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusSlot *__fastcall SystemSettings::Personalization::LockScreenStatusSlot::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Personalization::LockScreenStatusSlot::~LockScreenStatusSlot(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
