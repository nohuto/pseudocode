/*
 * XREFs of ??_ECDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E8450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E81CC (--1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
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
