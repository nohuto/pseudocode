/*
 * XREFs of ?StartProductInstallWithOverrides@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@EE0000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_5e28e056b5a6ba1a3048485051bc0472_@@QEAA@QEAVAppManager@ContentManagement@@AEAPEAUHSTRING__@@111AEAE21@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_5e28e056b5a6ba1a3048485051bc0472_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::AppManager::StartProductInstallWithOverrides(
        ContentManagement::AppManager *this,
        HSTRING a2,
        unsigned __int8 a3,
        __int64 a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING a7,
        HSTRING a8)
{
  _lambda_5e28e056b5a6ba1a3048485051bc0472_ *v9; // rbx
  __int64 v10; // r9
  int v11; // eax
  int v12; // ebx
  int v14[2]; // [rsp+58h] [rbp-49h] BYREF
  int v15; // [rsp+64h] [rbp-3Dh]
  unsigned int v16[2]; // [rsp+68h] [rbp-39h] BYREF
  const char *v17; // [rsp+70h] [rbp-31h]
  __int64 v18; // [rsp+78h] [rbp-29h]
  __int16 v19; // [rsp+80h] [rbp-21h]
  _BYTE v20[80]; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+3Fh]
  HSTRING v22; // [rsp+F0h] [rbp+4Fh] BYREF
  unsigned __int8 v23; // [rsp+F8h] [rbp+57h] BYREF
  unsigned __int8 v24; // [rsp+100h] [rbp+5Fh] BYREF

  v24 = a4;
  v23 = a3;
  v22 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v9 = _lambda_5e28e056b5a6ba1a3048485051bc0472_::_lambda_5e28e056b5a6ba1a3048485051bc0472_(
         (_lambda_5e28e056b5a6ba1a3048485051bc0472_ *)v20,
         (ContentManagement::AppManager *)((char *)this - 48),
         &v22,
         &a6,
         &a7,
         &a5,
         &v23,
         &v24,
         &a8);
  *(_QWORD *)v16 = retaddr;
  v17 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp";
  v18 = 0LL;
  v19 = 340;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TargetedContentUseProductInstallAPIs>::GetImpl'::`2'::impl,
    1u,
    1u,
    v10);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  v11 = _lambda_5e28e056b5a6ba1a3048485051bc0472_::operator()((__int64)v9);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (__int64)v14,
      (struct wil::ThreadErrorContext *)0x8284B3,
      (__int64)v16);
  }
  if ( *(_QWORD *)v14 )
  {
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  }
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    340LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
