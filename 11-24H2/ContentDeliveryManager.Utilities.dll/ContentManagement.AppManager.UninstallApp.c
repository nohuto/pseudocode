/*
 * XREFs of ?UninstallApp@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_69f70f84236fb302921f03f01c6e57bb_@@QEBA@XZ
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
  _QWORD *v4; // rbx
  int v5; // eax
  struct wil::ThreadErrorContext *v6; // r8
  int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-24h]
  unsigned int v11[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int16 v14; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING v16; // [rsp+78h] [rbp+28h] BYREF
  __int64 v17; // [rsp+80h] [rbp+30h] BYREF

  v16 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v4 = wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
         &v17,
         (__int64)&v16);
  *(_QWORD *)v11 = retaddr;
  v12 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp";
  v13 = 0LL;
  v14 = 261;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)retaddr);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v5 = _lambda_69f70f84236fb302921f03f01c6e57bb_::operator()((_QWORD **)v4);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError((wil::details *)(unsigned int)v5, (__int64)v9, v6, (__int64)v11);
  }
  if ( *(_QWORD *)v9 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
