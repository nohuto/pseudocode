/*
 * XREFs of ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180131C80
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x18012FBD4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$03@@U-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@7@Z @ 0x18012FDB4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_18012FDB4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@75AEBU?$_tlgWrapSz@G@@466577@Z @ 0x18012FF08 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_18012FF08.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180132DA0 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 */

char __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(
        __int64 a1,
        char a2,
        int a3,
        char a4,
        __int16 a5,
        int a6,
        __int16 *a7,
        int *a8)
{
  char v11; // bl
  __int64 v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  char v26; // [rsp+B0h] [rbp-80h] BYREF
  char v27; // [rsp+B1h] [rbp-7Fh] BYREF
  _BYTE v28[2]; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v29; // [rsp+B4h] [rbp-7Ch] BYREF
  __int16 v30; // [rsp+B6h] [rbp-7Ah] BYREF
  _WORD v31[2]; // [rsp+B8h] [rbp-78h] BYREF
  int v32; // [rsp+BCh] [rbp-74h] BYREF
  int v33; // [rsp+C0h] [rbp-70h] BYREF
  int v34; // [rsp+C4h] [rbp-6Ch] BYREF
  __int16 v35; // [rsp+C8h] [rbp-68h] BYREF
  int v36; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+100h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v44; // [rsp+110h] [rbp-20h] BYREF
  __int64 *v45; // [rsp+130h] [rbp+0h]
  int v46; // [rsp+138h] [rbp+8h]
  int v47; // [rsp+13Ch] [rbp+Ch]
  char *v48; // [rsp+140h] [rbp+10h]
  int v49; // [rsp+148h] [rbp+18h]
  int v50; // [rsp+14Ch] [rbp+1Ch]
  char *v51; // [rsp+150h] [rbp+20h]
  int v52; // [rsp+158h] [rbp+28h]
  int v53; // [rsp+15Ch] [rbp+2Ch]
  int *v54; // [rsp+160h] [rbp+30h]
  int v55; // [rsp+168h] [rbp+38h]
  int v56; // [rsp+16Ch] [rbp+3Ch]
  __int16 *v57; // [rsp+170h] [rbp+40h]
  int v58; // [rsp+178h] [rbp+48h]
  int v59; // [rsp+17Ch] [rbp+4Ch]
  int *v60; // [rsp+180h] [rbp+50h]
  int v61; // [rsp+188h] [rbp+58h]
  int v62; // [rsp+18Ch] [rbp+5Ch]

  v11 = a1;
  if ( a7 )
  {
    v12 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
            a1,
            _lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_);
    v13 = *(_DWORD **)(v12 + 8);
    if ( a8 )
    {
      if ( *v13 > 5u )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)v13, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v42 = *((_QWORD *)a8 + 5);
          v43 = *((_QWORD *)a8 + 4);
          LODWORD(v40) = a8[7];
          v35 = *((_WORD *)a8 + 12);
          v31[0] = *((_WORD *)a8 + 9);
          v28[0] = *((_BYTE *)a8 + 16);
          v41 = *((_QWORD *)a8 + 1);
          v36 = *a8;
          v38 = *((_QWORD *)a7 + 2);
          v39 = *((_QWORD *)a7 + 1);
          v34 = *((_DWORD *)a7 + 1);
          v30 = *a7;
          v32 = a6;
          v29 = a5;
          v33 = a3;
          v26 = a2;
          v27 = a4 | (16 * v11);
          v37 = 0x1000000LL;
          LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                          v14,
                          (unsigned __int8 *)dword_18033CAEE,
                          v15,
                          v16,
                          (__int64)&v37,
                          (__int64)&v27,
                          (__int64)&v26,
                          (__int64)&v33,
                          (__int64)&v29,
                          (__int64)&v32,
                          (__int64)&v30,
                          (__int64)&v34,
                          (const CHAR **)&v39,
                          (const CHAR **)&v38,
                          (__int64)&v36,
                          (const WCHAR **)&v41,
                          (__int64)v28,
                          (__int64)v31,
                          (__int64)&v35,
                          (__int64)&v40,
                          (const CHAR **)&v43,
                          (const CHAR **)&v42);
        }
      }
    }
    else if ( *v13 > 5u )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)v13, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v37 = *((_QWORD *)a7 + 2);
        v39 = *((_QWORD *)a7 + 1);
        v33 = *((_DWORD *)a7 + 1);
        v29 = *a7;
        v32 = a6;
        v30 = a5;
        v34 = a3;
        v27 = a2;
        v26 = a4 | (16 * v11);
        v38 = 0x1000000LL;
        LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                        v17,
                        (unsigned __int8 *)dword_18033CFF8,
                        v18,
                        v19,
                        (__int64)&v38,
                        (__int64)&v26,
                        (__int64)&v27,
                        (__int64)&v34,
                        (__int64)&v30,
                        (__int64)&v32,
                        (__int64)&v29,
                        (__int64)&v33,
                        (const CHAR **)&v39,
                        (const CHAR **)&v37);
      }
    }
  }
  else
  {
    v12 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
            a1,
            _lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_);
    v20 = *(_DWORD **)(v12 + 8);
    if ( a8 )
    {
      if ( *v20 > 5u )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)v20, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v37 = *((_QWORD *)a8 + 5);
          v39 = *((_QWORD *)a8 + 4);
          v33 = a8[7];
          v29 = *((_WORD *)a8 + 12);
          v30 = *((_WORD *)a8 + 9);
          v27 = *((_BYTE *)a8 + 16);
          v38 = *((_QWORD *)a8 + 1);
          v32 = *a8;
          v34 = a6;
          v31[0] = a5;
          v36 = a3;
          v26 = a2;
          v28[0] = a4 | (16 * v11);
          v41 = 0x1000000LL;
          LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                          v21,
                          (unsigned __int8 *)dword_18033D128,
                          v22,
                          v23,
                          (__int64)&v41,
                          (__int64)v28,
                          (__int64)&v26,
                          (__int64)&v36,
                          (__int64)v31,
                          (__int64)&v34,
                          (__int64)&v32,
                          (const WCHAR **)&v38,
                          (__int64)&v27,
                          (__int64)&v30,
                          (__int64)&v29,
                          (__int64)&v33,
                          (const CHAR **)&v39,
                          (const CHAR **)&v37);
        }
      }
    }
    else if ( *v20 > 5u )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)v20, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v62 = 0;
        v59 = 0;
        v56 = 0;
        v53 = 0;
        v50 = 0;
        v47 = 0;
        v33 = a6;
        v29 = a5;
        v60 = &v33;
        v57 = &v29;
        v54 = &v32;
        v51 = &v27;
        v61 = 4;
        v55 = 4;
        v48 = &v26;
        v52 = 1;
        v49 = 1;
        v45 = &v37;
        v46 = 8;
        v32 = a3;
        v27 = a2;
        v26 = a4 | (16 * v11);
        v37 = 0x1000000LL;
        v58 = 2;
        LOBYTE(v12) = tlgWriteTransfer_EventWriteTransfer(v24, (unsigned __int8 *)dword_18033D06E, 0LL, 0LL, 8u, &v44);
      }
    }
  }
  return v12;
}
