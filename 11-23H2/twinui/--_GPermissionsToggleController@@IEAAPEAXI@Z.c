/*
 * XREFs of ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x180433CB4
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x180433CE4 (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 *     ?OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1804342B0 (-OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1PermissionsToggleController@@IEAA@XZ @ 0x180433C84 (--1PermissionsToggleController@@IEAA@XZ.c)
 */

PermissionsToggleController *__fastcall PermissionsToggleController::`scalar deleting destructor'(
        PermissionsToggleController *this)
{
  PermissionsToggleController::~PermissionsToggleController(this);
  operator delete(this);
  return this;
}
