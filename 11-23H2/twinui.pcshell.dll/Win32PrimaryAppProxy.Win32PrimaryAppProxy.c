/*
 * XREFs of ??0Win32PrimaryAppProxy@@QEAA@PEBG@Z
 * Callers:
 *     ?LoadAssignedAccessConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     ?LoadShellLauncherConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 * Callees:
 *     ??0Win32PrimaryAppInformation@@QEAA@PEBG@Z
 */

// Hidden C++ exception states: #wind=1
Win32PrimaryAppProxy *__fastcall Win32PrimaryAppProxy::Win32PrimaryAppProxy(
        Win32PrimaryAppProxy *this,
        const unsigned __int16 *a2)
{
  *(_QWORD *)this = &Win32PrimaryAppProxy::`vftable';
  Win32PrimaryAppInformation::Win32PrimaryAppInformation((Win32PrimaryAppProxy *)((char *)this + 8), a2);
  return this;
}
