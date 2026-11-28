/*
 * XREFs of ??_GLockScreenStatusSlot@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180178550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ @ 0x18017821C (--1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusSlot *__fastcall SystemSettings::Personalization::LockScreenStatusSlot::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusSlot::~LockScreenStatusSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
