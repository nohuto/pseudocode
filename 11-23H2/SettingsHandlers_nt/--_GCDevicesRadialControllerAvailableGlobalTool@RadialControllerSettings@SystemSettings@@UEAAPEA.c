/*
 * XREFs of ??_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E83D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E80A0 (--1CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::~CDevicesRadialControllerAvailableGlobalTool(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
