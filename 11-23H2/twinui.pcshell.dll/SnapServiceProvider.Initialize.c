/*
 * XREFs of ?Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z
 *     ??4?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitorManager@@@Z
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z
 */

__int64 __fastcall SnapServiceProvider::Initialize(
        SnapServiceProvider *this,
        const struct SnapServiceProviderInitParams *a2)
{
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)this + 3, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::operator=((__int64 *)this + 4, *((_QWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 5, *((_QWORD *)a2 + 2));
  return 0LL;
}
