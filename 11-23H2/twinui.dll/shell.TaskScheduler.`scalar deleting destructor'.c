/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CAppListTileElement@@EEAA@XZ
 *     ??1CAppListTileFactory@@UEAA@XZ
 *     ??1CInputHostLayout@@MEAA@XZ
 *     ??1CLockScreenCallBroker@@UEAA@XZ
 *     ??1CPickerController@@MEAA@XZ
 *     ??1CShellItemThumbnailElement@@UEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete((__int64)this);
  return this;
}
