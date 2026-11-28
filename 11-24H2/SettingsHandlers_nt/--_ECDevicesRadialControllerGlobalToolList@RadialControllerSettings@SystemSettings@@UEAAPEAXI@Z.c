/*
 * XREFs of ??_ECDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18023F640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18023F380 (--1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::~CDevicesRadialControllerGlobalToolList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
