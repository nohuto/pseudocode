/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18010EC50
 * Callers:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18008A760 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x18010FD04 (--1CAppListTileFactory@@UEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1802AC278 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1802AC62C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802ACD58 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802BF3EC (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18031EF44 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180367A38 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036C518 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18040EC24 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18040F120 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
