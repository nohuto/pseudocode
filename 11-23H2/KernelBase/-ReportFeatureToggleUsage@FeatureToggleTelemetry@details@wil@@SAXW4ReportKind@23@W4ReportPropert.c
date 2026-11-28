/*
 * XREFs of ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x18013216C
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U4@U3@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@65AEBU?$_tlgWrapSz@D@@7@Z @ 0x180130180 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_180130180.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180132DA0 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 */

char __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsage(
        __int64 a1,
        char a2,
        int a3,
        char a4,
        __int16 a5,
        __int16 *a6)
{
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v15; // [rsp+78h] [rbp+17h] BYREF
  char v16; // [rsp+79h] [rbp+18h] BYREF
  __int16 v17; // [rsp+7Ah] [rbp+19h] BYREF
  __int16 v18; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v19; // [rsp+80h] [rbp+1Fh] BYREF
  int v20; // [rsp+84h] [rbp+23h] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h] BYREF
  __int64 v22; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+98h] [rbp+37h] BYREF

  v9 = a1;
  v10 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
          a1,
          _lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v10 + 8) > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(*(_QWORD *)(v10 + 8), 0x200000000000LL);
    if ( (_BYTE)v10 )
    {
      v20 = a3;
      v15 = a2;
      v21 = *((_QWORD *)a6 + 2);
      v22 = *((_QWORD *)a6 + 1);
      v19 = *((_DWORD *)a6 + 1);
      v17 = *a6;
      v18 = a5;
      v16 = a4 | (16 * v9);
      v23 = 0x2000000LL;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v13,
                      (unsigned __int8 *)dword_18033D0B8,
                      v11,
                      v12,
                      (__int64)&v23,
                      (__int64)&v16,
                      (__int64)&v15,
                      (__int64)&v20,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v19,
                      (const CHAR **)&v22,
                      (const CHAR **)&v21);
    }
  }
  return v10;
}
