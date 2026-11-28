/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802F8660
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1803674C8 (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x180367710 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036BFA8 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x180432DA4 (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180303F6C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return CSafeElementPtr<DirectUI::Element>::Unassign();
}
