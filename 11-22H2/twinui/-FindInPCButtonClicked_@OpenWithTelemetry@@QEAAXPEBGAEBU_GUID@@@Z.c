/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027D370
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026CBB0 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18010D6A2 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U2@U2@U3@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@44444AEBU?$_tlgWrapperByVal@$03@@445554@Z @ 0x18026D9AC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U-$_tlgWrapperByV_ea_18026D9AC.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x18028417C (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-F0h]
  int v12; // [rsp+30h] [rbp-E0h]
  __int64 v13; // [rsp+90h] [rbp-80h] BYREF
  __int64 v14; // [rsp+98h] [rbp-78h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-28h] BYREF
  char v25[16]; // [rsp+F0h] [rbp-20h] BYREF
  __int128 v26; // [rsp+100h] [rbp-10h]
  int v27; // [rsp+110h] [rbp+0h]
  __int16 v28; // [rsp+114h] [rbp+4h]
  char v29; // [rsp+116h] [rbp+6h]
  char v30[272]; // [rsp+120h] [rbp+10h] BYREF

  memset_0(v30, 0, 0x104uLL);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  *(_OWORD *)v25 = 0LL;
  v26 = 0LL;
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, v30, v11, v25, v12) )
  {
    v7 = (_DWORD *)wil::details::static_lazy<OpenWithLogging>::get(
                     v6,
                     (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
    if ( *v7 > 5u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
      {
        v15 = 0LL;
        v17 = (__int64)v25;
        v22 = (__int64)v30;
        v13 = 0LL;
        v23 = (__int64)"OpenWithDialog";
        v14 = 0LL;
        v16 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v24 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          (unsigned __int8 *)dword_1804B559A,
          v9,
          v10,
          (__int64)&v24,
          (const char **)&v23,
          (const char **)&v22,
          (const char **)&v21,
          (const char **)&v20,
          (const char **)&v19,
          (const char **)&v18,
          (__int64)&v14 + 4,
          (const char **)&v17,
          (const char **)&v16,
          (__int64)&v14,
          (__int64)&v13 + 4,
          (__int64)&v13,
          (const char **)&v15);
      }
    }
  }
}
