/*
 * XREFs of ??$ReportTestResult@$04$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1800CE768
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800D9A8C (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U3@U2@U3@U2@U3@U6@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@5454584444@Z @ 0x18005FCD8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U-$_tlgWrapperByR.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D1ACC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x1800D7D20 (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAQEBU_tlgProvider_t@@XZ @ 0x1800D8804 (-Provider@TestInProductionTelemetry@details@tip2@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800DF5AC (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 */

char __fastcall tip2::details::TestInProductionTelemetry::ReportTestResult<5,12>(int *a1)
{
  char result; // al
  tson *v3; // rbx
  unsigned __int64 *v4; // r8
  struct tson::json_write_buffer *v5; // r8
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ecx
  char v11; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v12; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v13; // [rsp+B4h] [rbp-7Ch] BYREF
  int v14; // [rsp+B8h] [rbp-78h] BYREF
  int v15; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-70h] BYREF
  int v17; // [rsp+C8h] [rbp-68h] BYREF
  int v18; // [rsp+CCh] [rbp-64h] BYREF
  int v19; // [rsp+D0h] [rbp-60h] BYREF
  int v20; // [rsp+D4h] [rbp-5Ch] BYREF
  int v21; // [rsp+D8h] [rbp-58h] BYREF
  char v22[8]; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  char v28[8]; // [rsp+110h] [rbp-20h] BYREF
  char v29; // [rsp+118h] [rbp-18h]
  int v30; // [rsp+119h] [rbp-17h] BYREF
  char v31; // [rsp+11Dh] [rbp-13h]
  char v32; // [rsp+11Eh] [rbp-12h] BYREF
  char v33; // [rsp+919h] [rbp+7E9h] BYREF
  int *v34; // [rsp+920h] [rbp+7F0h]
  char *v35; // [rsp+928h] [rbp+7F8h]
  char *v36; // [rsp+930h] [rbp+800h]

  result = tip2::details::TestInProductionTelemetry::IsEnabled(5u, 0xCuLL);
  if ( result )
  {
    v3 = (tson *)*((_QWORD *)a1 + 9);
    *(_QWORD *)v28 = 0LL;
    v34 = &v30;
    v36 = &v33;
    v35 = &v32;
    v29 = 0;
    v30 = -2143256512;
    v31 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl)
      && v3
      && (a1[4] & 0x4000) != 0
      && fc_tson::is_tson_string(v3, v22, v4) )
    {
      if ( tson::tson_to_json(v3, v28, v5) < 0 )
        v3 = (tson *)"{}";
      else
        v3 = (tson *)((char *)v34 + 5);
    }
    v6 = tip2::details::TestInProductionTelemetry::Provider();
    v9 = (__int64)v6;
    if ( *(_DWORD *)v6 > 5u )
    {
      if ( tlgKeywordOn((__int64)v6, 12LL) )
      {
        v10 = a1[28];
        v16 = *(_QWORD *)(a1 + 25);
        v12 = *((_WORD *)a1 + 48);
        v23 = *((_QWORD *)a1 + 11);
        v17 = a1[20];
        v18 = a1[16];
        v25 = *((_QWORD *)a1 + 6);
        v13 = *((_WORD *)a1 + 21);
        v11 = *((_BYTE *)a1 + 40);
        v19 = a1[9];
        v26 = (__int64)(a1 + 5);
        v20 = a1[4];
        v27 = *((_QWORD *)a1 + 1);
        v21 = *a1;
        v14 = v10;
        v15 = a1[27];
        v24 = (__int64)v3;
        *(_QWORD *)v22 = 50331648LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v9,
          (unsigned __int8 *)dword_18033EBC7,
          v8,
          v9,
          (__int64)v22,
          (__int64)&v21,
          (const CHAR **)&v27,
          (__int64)&v20,
          &v26,
          (__int64)&v19,
          (__int64)&v11,
          (__int64)&v13,
          (const CHAR **)&v25,
          (__int64)&v18,
          (const CHAR **)&v24,
          (__int64)&v17,
          (const CHAR **)&v23,
          (__int64)&v12,
          (__int64)&v16 + 4,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14);
      }
    }
    return wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
             v28,
             v7,
             v8,
             v9);
  }
  return result;
}
