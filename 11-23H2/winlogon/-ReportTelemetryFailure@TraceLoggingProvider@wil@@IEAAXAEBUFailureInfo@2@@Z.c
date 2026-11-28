/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1400387B0
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x140038780 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1400776A4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v4; // rcx
  int v5; // [rsp+A0h] [rbp-80h] BYREF
  int v6; // [rsp+A4h] [rbp-7Ch] BYREF
  int v7; // [rsp+A8h] [rbp-78h] BYREF
  int v8; // [rsp+ACh] [rbp-74h] BYREF
  int v9; // [rsp+B0h] [rbp-70h] BYREF
  int v10; // [rsp+B4h] [rbp-6Ch] BYREF
  __int64 v11; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v12; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v13; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v14; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v15; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v19; // [rsp+F8h] [rbp-28h] BYREF
  int v20[4]; // [rsp+100h] [rbp-20h] BYREF

  WLGetTSActivityId(v20);
  v4 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v4 > 2u
    && (*(_QWORD *)(v4 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v11 = *((_QWORD *)a2 + 15);
    v12 = *((_QWORD *)a2 + 14);
    v5 = *((_DWORD *)a2 + 26);
    v13 = *((_QWORD *)a2 + 12);
    v14 = *((_QWORD *)a2 + 11);
    v6 = *((_DWORD *)a2 + 20);
    v15 = *((_QWORD *)a2 + 9);
    v7 = *((_DWORD *)a2 + 8);
    v16 = *((_QWORD *)a2 + 3);
    v8 = *(_DWORD *)a2;
    v17 = *((_QWORD *)a2 + 16);
    v9 = *((_DWORD *)a2 + 16);
    v18 = *((_QWORD *)a2 + 7);
    v10 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v4,
      (int)&dword_1400C4AB1,
      (int)v20,
      (__int64)&v19,
      (__int64)&v10,
      (__int64)&v18,
      (__int64)&v9,
      (__int64)&v17,
      (__int64)&v8,
      (__int64)&v16,
      (__int64)&v7,
      (__int64)&v15,
      (__int64)&v6,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v5,
      (__int64)&v12,
      (__int64)&v11);
  }
}
