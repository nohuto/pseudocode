/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z
 * Callers:
 *     ??R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 *     ??R_lambda_18de8cc4bee1270ed06cf4436492d081_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@AEAPEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@AEAPEAUIActionActivationInfo@456@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
        IUnknown *a1,
        const unsigned __int16 *a2,
        IUnknown *a3)
{
  int Instance; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-50h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v7; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *v8; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v9; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v10; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v11[4]; // [rsp+58h] [rbp-28h] BYREF

  pUnk = 0LL;
  v9 = a1;
  v8 = a3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               4u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, a2);
    v10 = v11[0];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ *,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo * &>(
                 &v7,
                 &v10,
                 &v9,
                 &v8);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, Windows::ApplicationModel::Actions::CActionArgsImpl *))pUnk->lpVtbl[2].QueryInterface)(
                   pUnk,
                   v7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
