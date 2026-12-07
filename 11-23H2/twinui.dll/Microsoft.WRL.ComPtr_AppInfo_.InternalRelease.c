/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1AccountActionsUI@@UEAA@XZ
 *     ??1AccountsSettingsButton@@UEAA@XZ
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CAccountWidget@@MEAA@XZ
 *     ??1PermissionsController@@MEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ?Release@AppInfo@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(AppInfo **a1)
{
  AppInfo *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return AppInfo::Release(v1);
  }
  return result;
}
