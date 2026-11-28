/*
 * XREFs of ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x18011C58C
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18011C7F0 (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x180084A84 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C44 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x18010D44C (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E678 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z @ 0x18016A1CC (--$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTip.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088832>(__int64 a1)
{
  __int64 v1; // rbx
  char result; // al
  unsigned __int64 *v3; // r8
  tson *v4; // r9
  struct tson::json_write_buffer *v5; // r8
  char v6[16]; // [rsp+20h] [rbp-E0h] BYREF
  char v7[8]; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+38h] [rbp-C8h]
  int v9; // [rsp+39h] [rbp-C7h] BYREF
  char v10; // [rsp+3Dh] [rbp-C3h]
  char v11; // [rsp+3Eh] [rbp-C2h] BYREF
  char v12; // [rsp+839h] [rbp+739h] BYREF
  int *v13; // [rsp+840h] [rbp+740h]
  char *v14; // [rsp+848h] [rbp+748h]
  char *v15; // [rsp+850h] [rbp+750h]

  v1 = a1;
  LOBYTE(a1) = 5;
  result = tip2::details::TestInProductionTelemetry::IsEnabled(a1, 0x200000000000LL);
  if ( result )
  {
    v4 = *(tson **)(v1 + 72);
    *(_QWORD *)v7 = 0LL;
    v13 = &v9;
    v15 = &v12;
    v14 = &v11;
    v8 = 0;
    v9 = -2143256512;
    v10 = 0;
    if ( v4 && (*(_DWORD *)(v1 + 16) & 0x4000) != 0 && fc_tson::is_tson_string(v4, v6, v3) )
    {
      if ( (int)tson::tson_to_json(v4, (struct tson::json_write_buffer *)v7, v5) < 0 )
        v4 = (tson *)"{}";
      else
        v4 = (tson *)((char *)v13 + 5);
    }
    tip2::details::TestInProductionTelemetryDynamic::ReportTestResult<5,35184372088832>(v1, v4);
    return wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v7);
  }
  return result;
}
