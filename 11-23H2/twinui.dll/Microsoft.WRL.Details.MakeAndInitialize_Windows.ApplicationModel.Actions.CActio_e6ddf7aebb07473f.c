/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 * Callees:
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCActionArgs@Actions@ApplicationModel@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        Windows::ApplicationModel::Actions::CActionArgsImpl **a1,
        HSTRING *a2,
        IUnknown **a3,
        IUnknown **a4)
{
  Windows::ApplicationModel::Actions::CActionArgs *v8; // rax
  int v9; // edi
  Windows::ApplicationModel::Actions::CActionArgs *v10; // rax
  IUnknown *v11; // r9
  Windows::ApplicationModel::Actions::CActionArgsImpl *v12; // rbx
  IUnknown *v13; // r8
  HSTRING v14; // rdx
  Windows::ApplicationModel::Actions::CActionArgs *v16; // [rsp+20h] [rbp-18h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Actions::CActionArgs *)operator new(
                                                            0x70uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v16);
    return (unsigned int)v9;
  }
  v10 = Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(v8);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs>::Attach((__int64 *)&v17, (__int64)v10);
  v11 = *a4;
  v12 = v17;
  v13 = *a3;
  v14 = *a2;
  v16 = 0LL;
  v9 = Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize((HSTRING *)v17, v14, v13, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    goto LABEL_5;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  *a1 = v12;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return 0LL;
}
