/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803652DC
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x180365830 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180367A38 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180367BBC (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x18036AC70 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036C518 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x18036DD64 (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803716DC (--1CAccountWidget@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x180433184 (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ?Release@AppInfo@@QEAAKXZ @ 0x180431528 (-Release@AppInfo@@QEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(AppInfo **a1)
{
  AppInfo *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return AppInfo::Release(v1);
  }
  return result;
}
