/*
 * XREFs of ?GetActivationComponent@ApplicationContainerActivation@@SA?AV?$com_ptr_t@UIApplicationContainerActivationComponent@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?ActivateApplicationInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@1W4ActivationKind@Activation@ApplicationModel@Windows@@EURect@Foundation@7@H@Z
 *     ?ActivateRemotePathInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@11EURect@Foundation@Windows@@HPEA_J@Z
 *     ?Launch@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1_N2@Z
 * Callees:
 *     ??$CoCreateInstance@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall ApplicationContainerActivation::GetActivationComponent(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v8; // [rsp+58h] [rbp+10h] BYREF

  wil::CoCreateInstance<IServiceProvider,wil::err_exception_policy>(
    (__int64 *)&v8,
    &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239);
  *a1 = 0LL;
  v2 = v8;
  v3 = *v8;
  *a1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, GUID *, _QWORD *))(v3 + 24))(
         v2,
         &GUID_ae76144d_7798_45b0_8065_d2af280de3d9,
         &GUID_ae76144d_7798_45b0_8065_d2af280de3d9,
         a1);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      361LL,
      (__int64)"pcshell\\twinui\\vailactivation\\lib\\applicationcontaineractivation.cpp",
      (const char *)(unsigned int)v4,
      v6);
  }
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v8);
  return a1;
}
