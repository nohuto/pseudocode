/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@AEAPEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@AEAPEAUIActionActivationInfo@456@@Z @ 0x180186B74
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1801920B0 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18018901C (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x18018B4EC (-Attach@-$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCAction.c)
 *     ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z @ 0x1801907B4 (-RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ *,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo * &>(
        Windows::ApplicationModel::Actions::CActionArgsImpl **a1,
        HSTRING *a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a3,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a4)
{
  void *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v11; // r9
  Windows::ApplicationModel::Actions::CActionArgsImpl *v12; // rbx
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v13; // r8
  HSTRING v14; // rdx
  void *v16; // [rsp+20h] [rbp-18h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
    return (unsigned int)v9;
  }
  v10 = Windows::ApplicationModel::Actions::CActionArgs::CActionArgs((Windows::ApplicationModel::Actions::CActionArgs *)v8);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs>::Attach(&v17, v10);
  v11 = *a4;
  v12 = v17;
  v13 = *a3;
  v14 = *a2;
  v16 = 0LL;
  v9 = Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(v17, v14, v13, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    goto LABEL_5;
  }
  if ( v12 )
    (*(void (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)v12 + 8LL))(v12);
  *a1 = v12;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return 0LL;
}
