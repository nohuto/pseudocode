/*
 * XREFs of ?RegisterBackgroundTaskWithWnfTrigger@CommonHelper@CreativeFramework@@YAXPEAUHSTRING__@@0U_WNF_STATE_NAME@@PEBEIW4TaskConditionFlags@12@W4TaskOptionFlags@12@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@_N@Z
 * Callers:
 *     ?RegisterWnfTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GenericActionAndTrigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_633962cfafa552d6328dcc010e2c57bd_::operator()
 */

// Hidden C++ exception states: #wind=3
void CreativeFramework::CommonHelper::RegisterBackgroundTaskWithWnfTrigger(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdi
  int v4; // eax
  int v5; // ebx
  std::_Ref_count_base *v6; // rcx
  struct DiagnosticsInfo *v7; // [rsp+28h] [rbp-91h] BYREF
  int v8[4]; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v9[2]; // [rsp+40h] [rbp-79h] BYREF
  const char *v10; // [rsp+48h] [rbp-71h]
  __int64 v11; // [rsp+50h] [rbp-69h]
  __int16 v12; // [rsp+58h] [rbp-61h]
  _QWORD v13[10]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+37h]
  __int64 v16; // [rsp+F8h] [rbp+3Fh] BYREF
  __int64 v17; // [rsp+100h] [rbp+47h] BYREF
  va_list va; // [rsp+110h] [rbp+57h]
  __int64 v19; // [rsp+110h] [rbp+57h] BYREF
  __int64 v20; // [rsp+118h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+118h] [rbp+5Fh]
  __int64 v22; // [rsp+120h] [rbp+67h] BYREF
  va_list va2; // [rsp+120h] [rbp+67h]
  __int64 v24; // [rsp+128h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+128h] [rbp+6Fh]
  __int64 v26; // [rsp+130h] [rbp+77h]
  va_list va4; // [rsp+138h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  v26 = va_arg(va4, _QWORD);
  v17 = a2;
  v16 = a1;
  v14 = a3;
  v3 = v26;
  v13[9] = v26;
  LOBYTE(v7) = 0;
  v13[0] = &v14;
  va_copy((va_list)&v13[1], va1);
  va_copy((va_list)&v13[2], va);
  va_copy((va_list)&v13[3], va3);
  v13[4] = &v16;
  v13[5] = &v17;
  va_copy((va_list)&v13[6], va2);
  v13[7] = &v7;
  v13[8] = v26;
  *(_QWORD *)v9 = retaddr;
  v10 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\commonhelpers\\taskschedulerhelpers.cpp";
  v11 = 0LL;
  v12 = 228;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u,
    v19);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v4 = lambda_633962cfafa552d6328dcc010e2c57bd_::operator()((__int64)v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x79780D,
      (__int64)v9);
  }
  if ( *(_QWORD *)v8 )
  {
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v8[3];
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      228LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\commonhelpers\\taskschedulerhelpers.cpp",
      (const char *)(unsigned int)v5,
      (int)v7);
  }
  v6 = *(std::_Ref_count_base **)(v3 + 8);
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
}
