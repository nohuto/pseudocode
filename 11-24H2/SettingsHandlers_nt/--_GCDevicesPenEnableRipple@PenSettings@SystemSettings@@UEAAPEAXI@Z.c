/*
 * XREFs of ??_GCDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180206E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAA@XZ @ 0x180206CC0 (--1CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenEnableRipple *__fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::`scalar deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        char a2)
{
  SystemSettings::PenSettings::CDevicesPenEnableRipple::~CDevicesPenEnableRipple(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
