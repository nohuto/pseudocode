/*
 * XREFs of ??_GCSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180185F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ @ 0x180185988 (--1CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowEnabledOnBattery::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowEnabledOnBattery::~CSlideshowEnabledOnBattery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
