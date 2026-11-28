/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18010E5D0
 * Callers:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18008A650 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x18010F684 (--1CAppListTileFactory@@UEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1802ABD08 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1802AC0BC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802AC7E8 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802BEE7C (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18031E9D4 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1803674C8 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036BFA8 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18040E844 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18040ED40 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
