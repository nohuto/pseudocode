/*
 * XREFs of ?StartProductInstall@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@0EE00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_8edc18712893764f2ff11833e5f94b18_@@QEAA@AEAPEAUHSTRING__@@0QEAVAppManager@ContentManagement@@AEAE200@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_8edc18712893764f2ff11833e5f94b18_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::AppManager::StartProductInstall(
        ContentManagement::AppManager *this,
        HSTRING a2,
        HSTRING a3,
        __int64 a4,
        unsigned __int8 a5,
        HSTRING a6,
        HSTRING a7)
{
  _lambda_8edc18712893764f2ff11833e5f94b18_ *v8; // rbx
  __int64 v9; // r9
  int v10; // eax
  int v11; // ebx
  int v13[2]; // [rsp+48h] [rbp-41h] BYREF
  int v14; // [rsp+54h] [rbp-35h]
  unsigned int v15[2]; // [rsp+58h] [rbp-31h] BYREF
  const char *v16; // [rsp+60h] [rbp-29h]
  __int64 v17; // [rsp+68h] [rbp-21h]
  __int16 v18; // [rsp+70h] [rbp-19h]
  _BYTE v19[80]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+47h]
  HSTRING v21; // [rsp+E0h] [rbp+57h] BYREF
  HSTRING v22; // [rsp+E8h] [rbp+5Fh] BYREF
  struct DiagnosticsInfo v23; // [rsp+F0h] [rbp+67h] BYREF

  LOBYTE(v23.cost) = a4;
  v22 = a3;
  v21 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v8 = _lambda_8edc18712893764f2ff11833e5f94b18_::_lambda_8edc18712893764f2ff11833e5f94b18_(
         (_lambda_8edc18712893764f2ff11833e5f94b18_ *)v19,
         &v21,
         &v22,
         (ContentManagement::AppManager *)((char *)this - 48),
         (unsigned __int8 *)&v23,
         &a5,
         &a6,
         &a7);
  *(_QWORD *)v15 = retaddr;
  v16 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp";
  v17 = 0LL;
  v18 = 357;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::GetImpl'::`2'::impl,
    1u,
    1u,
    v9);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v10 = _lambda_8edc18712893764f2ff11833e5f94b18_::operator()((__int64)v8);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (__int64)v13,
      (struct wil::ThreadErrorContext *)0x8284B3,
      (__int64)v15);
  }
  if ( *(_QWORD *)v13 )
  {
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
  }
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    357LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
