/*
 * XREFs of ?UninstallApp@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_@@QEAA@AEAPEAUHSTRING__@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GenericActionAndTrigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::AppManager::UninstallApp(
        ContentManagement::AppManager *this,
        HSTRING a2,
        __int64 a3,
        __int64 a4)
{
  _lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_ *v4; // rbx
  int v5; // eax
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+2Ch] [rbp-24h]
  unsigned int v10[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int16 v13; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING v15; // [rsp+78h] [rbp+28h] BYREF
  char v16; // [rsp+80h] [rbp+30h] BYREF

  v15 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v4 = _lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_::_lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_(
         (_lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_ *)&v16,
         &v15);
  *(_QWORD *)v10 = retaddr;
  v11 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp";
  v12 = 0LL;
  v13 = 289;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)retaddr);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v5 = _lambda_5e13a8fad462a1a8d4c2d3d0e04520fb_::operator()((_QWORD **)v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x79780D,
      (__int64)v10);
  }
  if ( *(_QWORD *)v8 )
  {
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  }
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    289LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
