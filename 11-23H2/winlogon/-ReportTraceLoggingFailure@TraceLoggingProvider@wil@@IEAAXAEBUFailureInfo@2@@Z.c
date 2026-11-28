/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1400796C0
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x140038780 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x14007795C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_14007795C.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v4; // r9
  _DWORD *v5; // rcx
  int v6; // [rsp+B0h] [rbp-80h] BYREF
  int v7; // [rsp+B4h] [rbp-7Ch] BYREF
  int v8; // [rsp+B8h] [rbp-78h] BYREF
  int v9; // [rsp+BCh] [rbp-74h] BYREF
  int v10; // [rsp+C0h] [rbp-70h] BYREF
  int v11; // [rsp+C4h] [rbp-6Ch] BYREF
  int v12; // [rsp+C8h] [rbp-68h] BYREF
  int v13; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v14; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v19; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v20; // [rsp+100h] [rbp-30h] BYREF
  __int64 v21; // [rsp+108h] [rbp-28h] BYREF
  __int64 v22; // [rsp+110h] [rbp-20h] BYREF
  __int64 v23; // [rsp+118h] [rbp-18h] BYREF
  GUID v24; // [rsp+120h] [rbp-10h] BYREF

  WLGetTSActivityId(&v24);
  v5 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v5 > 2u )
  {
    v14 = *((_QWORD *)a2 + 6);
    v6 = *((_DWORD *)a2 + 17);
    v7 = *((_DWORD *)a2 + 4);
    v15 = *((_QWORD *)a2 + 15);
    v16 = *((_QWORD *)a2 + 14);
    v8 = *((_DWORD *)a2 + 26);
    v17 = *((_QWORD *)a2 + 12);
    v18 = *((_QWORD *)a2 + 11);
    v9 = *((_DWORD *)a2 + 20);
    v19 = *((_QWORD *)a2 + 9);
    v10 = *((_DWORD *)a2 + 8);
    v20 = *((_QWORD *)a2 + 3);
    v11 = *(_DWORD *)a2;
    v21 = *((_QWORD *)a2 + 16);
    v12 = *((_DWORD *)a2 + 16);
    v22 = *((_QWORD *)a2 + 7);
    v13 = *((_DWORD *)a2 + 2);
    v23 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)v5,
      (unsigned __int8 *)dword_1400C4C3C,
      &v24,
      v4,
      (__int64)&v23,
      (__int64)&v13,
      (const unsigned __int16 **)&v22,
      (__int64)&v12,
      (const unsigned __int16 **)&v21,
      (__int64)&v11,
      (const BYTE **)&v20,
      (__int64)&v10,
      (const unsigned __int16 **)&v19,
      (__int64)&v9,
      (const unsigned __int16 **)&v18,
      (const BYTE **)&v17,
      (__int64)&v8,
      (const unsigned __int16 **)&v16,
      (const BYTE **)&v15,
      (__int64)&v7,
      (__int64)&v6,
      (const unsigned __int16 **)&v14);
  }
}
