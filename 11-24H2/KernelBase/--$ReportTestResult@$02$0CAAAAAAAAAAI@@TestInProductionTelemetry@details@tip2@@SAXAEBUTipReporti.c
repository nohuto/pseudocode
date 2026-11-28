/*
 * XREFs of ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18016550C
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18011C7F0 (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x180084A84 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C44 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x18010D44C (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E678 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z @ 0x180165610 (--$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTip.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088840>(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 *v2; // r8
  tson *v3; // r9
  struct tson::json_write_buffer *v4; // r8
  char v5[16]; // [rsp+20h] [rbp-E0h] BYREF
  char v6[8]; // [rsp+30h] [rbp-D0h] BYREF
  char v7; // [rsp+38h] [rbp-C8h]
  int v8; // [rsp+39h] [rbp-C7h] BYREF
  char v9; // [rsp+3Dh] [rbp-C3h]
  char v10; // [rsp+3Eh] [rbp-C2h] BYREF
  char v11; // [rsp+839h] [rbp+739h] BYREF
  int *v12; // [rsp+840h] [rbp+740h]
  char *v13; // [rsp+848h] [rbp+748h]
  char *v14; // [rsp+850h] [rbp+750h]

  v1 = a1;
  LOBYTE(a1) = 3;
  if ( tip2::details::TestInProductionTelemetry::IsEnabled(a1, 0x200000000008LL) )
  {
    v3 = *(tson **)(v1 + 72);
    *(_QWORD *)v6 = 0LL;
    v12 = &v8;
    v14 = &v11;
    v13 = &v10;
    v7 = 0;
    v8 = -2143256512;
    v9 = 0;
    if ( v3 && (*(_DWORD *)(v1 + 16) & 0x4000) != 0 && fc_tson::is_tson_string(v3, v5, v2) )
    {
      if ( (int)tson::tson_to_json(v3, (struct tson::json_write_buffer *)v6, v4) < 0 )
        v3 = (tson *)"{}";
      else
        v3 = (tson *)((char *)v12 + 5);
    }
    tip2::details::TestInProductionTelemetryDynamic::ReportTestResult<3,35184372088840>(v1, v3);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v6);
  }
}
