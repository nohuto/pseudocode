/*
 * XREFs of ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x180130D68
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58A0 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U4@U3@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@65AEBU?$_tlgWrapSz@D@@7@Z @ 0x180001B14 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_180001B14.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ?Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x18013037C (-Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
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
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  const CHAR *v14; // rcx
  char v16; // [rsp+78h] [rbp+17h] BYREF
  char v17; // [rsp+79h] [rbp+18h] BYREF
  __int16 v18; // [rsp+7Ah] [rbp+19h] BYREF
  __int16 v19; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v20; // [rsp+80h] [rbp+1Fh] BYREF
  int v21; // [rsp+84h] [rbp+23h] BYREF
  const CHAR *v22; // [rsp+88h] [rbp+27h] BYREF
  const CHAR *v23; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+98h] [rbp+37h] BYREF

  v9 = a1;
  v10 = wil::details::FeatureToggleTelemetry::Provider(a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x200000000000LL);
    if ( (_BYTE)v10 )
    {
      v21 = a3;
      v16 = a2;
      v14 = (const CHAR *)*((_QWORD *)a6 + 2);
      v23 = (const CHAR *)*((_QWORD *)a6 + 1);
      v20 = *((_DWORD *)a6 + 1);
      v18 = *a6;
      v19 = a5;
      v22 = v14;
      v17 = a4 | (16 * v9);
      v24 = 0x2000000LL;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v13,
                      (__int64)&unk_180369E07,
                      v11,
                      v12,
                      (__int64)&v24,
                      (__int64)&v17,
                      (__int64)&v16,
                      (__int64)&v21,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v20,
                      &v23,
                      &v22);
    }
  }
  return (char)v10;
}
