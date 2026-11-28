/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180294A9C
 * Callers:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18000F850 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A6C64 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800A6D74 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18029484C (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x1802A4130 (--1CAppListTileFactory@@UEAA@XZ.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802A52D4 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180327C1C (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18036C710 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803711BC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18040BD70 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18040C260 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
