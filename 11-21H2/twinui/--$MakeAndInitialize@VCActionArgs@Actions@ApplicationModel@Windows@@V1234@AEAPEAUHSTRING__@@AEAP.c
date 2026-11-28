/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801D3530
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DA6C0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x180157638 (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801599EC (-Attach@-$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCAction.c)
 *     ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z @ 0x18015ED14 (-RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PE.c)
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
  Windows::ApplicationModel::Actions::CActionArgsImpl *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Actions::CActionArgs *)operator new(
                                                            0x70uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(v8);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs>::Attach((__int64 *)&v14, (__int64)v10);
    v11 = *a4;
    v12 = v14;
    v9 = Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize((HSTRING *)v14, *a2, *a3, v11);
    if ( v9 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
