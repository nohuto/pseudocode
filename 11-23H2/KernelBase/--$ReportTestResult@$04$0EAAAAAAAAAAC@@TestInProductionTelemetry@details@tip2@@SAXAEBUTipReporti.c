/*
 * XREFs of ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1800CC51C
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800D9A8C (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z @ 0x1800CC63C (--$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTip.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D1ACC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x1800D7D20 (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800DF5AC (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 */

char __fastcall tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177666>(__int64 a1)
{
  char result; // al
  tson *v3; // rbx
  unsigned __int64 *v4; // r8
  struct tson::json_write_buffer *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9[16]; // [rsp+20h] [rbp-E0h] BYREF
  char v10[8]; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+39h] [rbp-C7h] BYREF
  char v13; // [rsp+3Dh] [rbp-C3h]
  char v14; // [rsp+3Eh] [rbp-C2h] BYREF
  char v15; // [rsp+839h] [rbp+739h] BYREF
  int *v16; // [rsp+840h] [rbp+740h]
  char *v17; // [rsp+848h] [rbp+748h]
  char *v18; // [rsp+850h] [rbp+750h]

  result = tip2::details::TestInProductionTelemetry::IsEnabled(5u, 0x400000000002uLL);
  if ( result )
  {
    v3 = *(tson **)(a1 + 72);
    *(_QWORD *)v10 = 0LL;
    v16 = &v12;
    v18 = &v15;
    v17 = &v14;
    v11 = 0;
    v12 = -2143256512;
    v13 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl)
      && v3
      && (*(_DWORD *)(a1 + 16) & 0x4000) != 0
      && fc_tson::is_tson_string(v3, v9, v4) )
    {
      if ( tson::tson_to_json(v3, v10, v5) < 0 )
        v3 = (tson *)"{}";
      else
        v3 = (tson *)((char *)v16 + 5);
    }
    tip2::details::TestInProductionTelemetryDynamic::ReportTestResult<5,70368744177666>(a1, v3);
    return wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
             v10,
             v6,
             v7,
             v8);
  }
  return result;
}
