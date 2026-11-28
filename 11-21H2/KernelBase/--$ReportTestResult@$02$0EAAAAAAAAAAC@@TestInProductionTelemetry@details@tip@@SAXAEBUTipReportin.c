/*
 * XREFs of ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1F6C
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800329F4 (-ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U3@U2@U3@U2@U3@U6@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@5454584444@Z @ 0x180012A6C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U-$_tlgWrapperByR.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     ?Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ @ 0x18007E234 (-Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177666>(__int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  int v7; // [rsp+B0h] [rbp-80h] BYREF
  int v8; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v9; // [rsp+B8h] [rbp-78h] BYREF
  int v10; // [rsp+C0h] [rbp-70h] BYREF
  int v11; // [rsp+C4h] [rbp-6Ch] BYREF
  int v12; // [rsp+C8h] [rbp-68h] BYREF
  int v13; // [rsp+CCh] [rbp-64h] BYREF
  int v14; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v19; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v20; // [rsp+100h] [rbp-30h] BYREF
  __int64 v21; // [rsp+128h] [rbp-8h] BYREF
  __int64 v22; // [rsp+130h] [rbp+0h] BYREF
  __int64 v23; // [rsp+138h] [rbp+8h] BYREF

  v2 = tip::details::TestInProductionTelemetry::Provider(a1);
  if ( *(_DWORD *)v2 > 3u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x400000000002LL);
    if ( (_BYTE)v2 )
    {
      v5 = *(_DWORD *)(a1 + 112);
      v9 = *(_QWORD *)(a1 + 100);
      LOWORD(v22) = *(_WORD *)(a1 + 96);
      v15 = *(_QWORD *)(a1 + 88);
      v10 = *(_DWORD *)(a1 + 80);
      v16 = *(_QWORD *)(a1 + 72);
      v11 = *(_DWORD *)(a1 + 64);
      v17 = *(_QWORD *)(a1 + 48);
      LOWORD(v23) = *(_WORD *)(a1 + 42);
      LOBYTE(v21) = *(_BYTE *)(a1 + 40);
      v12 = *(_DWORD *)(a1 + 36);
      v18 = a1 + 20;
      v13 = *(_DWORD *)(a1 + 16);
      v19 = *(_QWORD *)(a1 + 8);
      v14 = *(_DWORD *)a1;
      v7 = v5;
      v8 = *(_DWORD *)(a1 + 108);
      v20 = 50331648LL;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v4,
                     (unsigned __int8 *)dword_1803038DF,
                     v3,
                     v4,
                     (__int64)&v20,
                     (__int64)&v14,
                     (const CHAR **)&v19,
                     (__int64)&v13,
                     &v18,
                     (__int64)&v12,
                     (__int64)&v21,
                     (__int64)&v23,
                     (const CHAR **)&v17,
                     (__int64)&v11,
                     (const CHAR **)&v16,
                     (__int64)&v10,
                     (const CHAR **)&v15,
                     (__int64)&v22,
                     (__int64)&v9 + 4,
                     (__int64)&v9,
                     (__int64)&v8,
                     (__int64)&v7);
    }
  }
  return (char)v2;
}
