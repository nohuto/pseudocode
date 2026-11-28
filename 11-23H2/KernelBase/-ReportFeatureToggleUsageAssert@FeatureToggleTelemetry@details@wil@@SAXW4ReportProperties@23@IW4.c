/*
 * XREFs of ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180132290
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x1801302C0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWr.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180132DA0 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 */

char __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsageAssert(
        __int64 a1,
        int a2,
        char a3,
        __int16 a4,
        int a5,
        int *a6)
{
  char v9; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v15; // [rsp+98h] [rbp+7h] BYREF
  char v16; // [rsp+99h] [rbp+8h] BYREF
  char v17; // [rsp+9Ah] [rbp+9h] BYREF
  __int16 v18; // [rsp+9Ch] [rbp+Bh] BYREF
  __int16 v19; // [rsp+9Eh] [rbp+Dh] BYREF
  __int16 v20; // [rsp+A0h] [rbp+Fh] BYREF
  int v21; // [rsp+A4h] [rbp+13h] BYREF
  int v22; // [rsp+A8h] [rbp+17h] BYREF
  int v23; // [rsp+ACh] [rbp+1Bh] BYREF
  int v24; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+2Fh] BYREF
  __int64 v27; // [rsp+C8h] [rbp+37h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+3Fh] BYREF

  v9 = a1;
  v10 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
          a1,
          _lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v10 + 8) > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(*(_QWORD *)(v10 + 8), 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v20 = a4;
      v16 = a3;
      v24 = a2;
      v25 = *((_QWORD *)a6 + 5);
      v26 = *((_QWORD *)a6 + 4);
      v21 = a6[7];
      v18 = *((_WORD *)a6 + 12);
      v19 = *((_WORD *)a6 + 9);
      v15 = *((_BYTE *)a6 + 16);
      v27 = *((_QWORD *)a6 + 1);
      v22 = *a6;
      v23 = a5;
      v17 = v9;
      v28 = 0x1000000LL;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v13,
                      (unsigned __int8 *)dword_18033CBBF,
                      v11,
                      v12,
                      (__int64)&v28,
                      (__int64)&v17,
                      (__int64)&v24,
                      (__int64)&v16,
                      (__int64)&v20,
                      (__int64)&v23,
                      (__int64)&v22,
                      (const WCHAR **)&v27,
                      (__int64)&v15,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v21,
                      (const CHAR **)&v26,
                      (const CHAR **)&v25);
    }
  }
  return v10;
}
