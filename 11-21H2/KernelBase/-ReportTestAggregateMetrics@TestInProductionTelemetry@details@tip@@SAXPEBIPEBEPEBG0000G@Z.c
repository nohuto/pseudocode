/*
 * XREFs of ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z @ 0x180140384
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x18013FF64 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B3DF8 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@4444@Z @ 0x18013E5D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperArray@$03@@U-$_tlgWrapperArray@$00@@U-$_tlgWrapp.c)
 */

void __fastcall tip::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
        const unsigned int *a1,
        const unsigned __int8 *a2,
        const unsigned __int16 *a3,
        const unsigned int *a4,
        const unsigned int *a5,
        const unsigned int *a6,
        const unsigned int *a7,
        unsigned __int16 a8)
{
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // [rsp+68h] [rbp-49h] BYREF
  __int64 v17; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int16 v18; // [rsp+78h] [rbp-39h]
  __int64 v19; // [rsp+80h] [rbp-31h] BYREF
  unsigned __int16 v20; // [rsp+88h] [rbp-29h]
  __int64 v21; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int16 v22; // [rsp+98h] [rbp-19h]
  __int64 v23; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int16 v24; // [rsp+A8h] [rbp-9h]
  __int64 v25; // [rsp+B0h] [rbp-1h] BYREF
  unsigned __int16 v26; // [rsp+B8h] [rbp+7h]
  __int64 v27; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned __int16 v28; // [rsp+C8h] [rbp+17h]
  __int64 v29; // [rsp+D0h] [rbp+1Fh] BYREF
  unsigned __int16 v30; // [rsp+D8h] [rbp+27h]

  v12 = wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
          (__int64)a1,
          _lambda_883d1f59d129c612ad9ca61eb9221645_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v12[1] > 5u )
  {
    if ( tlgKeywordOn(v12[1], 0x800000000000LL) )
    {
      v17 = (__int64)a7;
      v19 = (__int64)a6;
      v21 = (__int64)a5;
      v18 = a8;
      v20 = a8;
      v22 = a8;
      v24 = a8;
      v26 = a8;
      v28 = a8;
      v30 = a8;
      v23 = (__int64)a4;
      v25 = (__int64)a3;
      v27 = (__int64)a2;
      v29 = (__int64)a1;
      v16 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
        v15,
        byte_180303E91,
        v13,
        v14,
        (__int64)&v16,
        &v29,
        &v27,
        &v25,
        &v23,
        &v21,
        &v19,
        &v17);
    }
  }
}
