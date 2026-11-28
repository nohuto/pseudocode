/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@AEAPEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@AEAPEAUIActionActivationInfo@456@@Z @ 0x180155348
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180160610 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x180157638 (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801599EC (-Attach@-$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCAction.c)
 *     ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z @ 0x18015ED14 (-RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ *,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo * &>(
        Windows::ApplicationModel::Actions::CActionArgsImpl **a1,
        HSTRING *a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a3,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a4)
{
  Windows::ApplicationModel::Actions::CActionArgs *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v11; // r9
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
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs>::Attach(&v14, v10);
    v11 = *a4;
    v12 = v14;
    v9 = Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(v14, *a2, *a3, v11);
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
