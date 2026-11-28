/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802208C8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection___&_IImmersiveApplicationNotificationService___&__::_1_::dtor$2 @ 0x1802205E3 (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChrom_ea_1802205E3.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x180220E3D (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(a1);
}
