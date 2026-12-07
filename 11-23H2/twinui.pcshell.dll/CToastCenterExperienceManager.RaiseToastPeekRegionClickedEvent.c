/*
 * XREFs of ?RaiseToastPeekRegionClickedEvent@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ControlCenterExperienceManager___Windows::Internal::Shell::Experience::IControlCenterExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::IControlCenterExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ControlCenterExperienceManager___IInspectable_____lambda_41a63a9143889946bda68e2f9d1ff7d6___1_Windows::Internal::Shell::Experience::IControlCenterExperienceManager___IInspectable___::Invoke
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_527ad20aa16d56b88e42a79a9a93120f_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::RaiseToastPeekRegionClickedEvent(
        CToastCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int *v5; // r9
  int v6; // eax
  int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int16 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CToastCenterExperienceManager *v16; // [rsp+68h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v16 = this;
  *(_QWORD *)v11 = retaddr;
  v12 = "pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp";
  v13 = 0LL;
  v14 = 823;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v6 = lambda_527ad20aa16d56b88e42a79a9a93120f_::operator()((__int64 *)&v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x1C53B1D,
      (__int64)v11);
  }
  if ( *(_QWORD *)v9 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      842LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  return (unsigned int)v7;
}
