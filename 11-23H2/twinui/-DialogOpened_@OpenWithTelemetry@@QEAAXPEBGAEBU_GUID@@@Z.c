/*
 * XREFs of ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027CB34
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282560 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18010D022 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@44444AEBU?$_tlgWrapperByVal@$03@@4454@Z @ 0x18026D1E4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U-$_tlgWrapperByVal@$03@@U2@U2.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180283C0C (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 */

void __fastcall OpenWithTelemetry::DialogOpened_(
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
  unsigned __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h] BYREF
  __int64 v15; // [rsp+90h] [rbp-70h] BYREF
  __int64 v16; // [rsp+98h] [rbp-68h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h] BYREF
  char v24[16]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v25; // [rsp+E8h] [rbp-18h]
  int v26; // [rsp+F8h] [rbp-8h]
  __int16 v27; // [rsp+FCh] [rbp-4h]
  char v28; // [rsp+FEh] [rbp-2h]
  char v29[272]; // [rsp+100h] [rbp+0h] BYREF

  memset_0(v29, 0, 0x104uLL);
  v26 = 0;
  v27 = 0;
  v28 = 0;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, v29, v11, v24, v12) )
  {
    v7 = (_DWORD *)wil::details::static_lazy<OpenWithLogging>::get(
                     v6,
                     (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
    if ( *v7 > 5u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
      {
        v14 = 0LL;
        v16 = (__int64)v24;
        v15 = 0LL;
        v21 = (__int64)v29;
        v13 = 0LL;
        v22 = (__int64)"OpenWithDialog";
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v23 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          (unsigned __int8 *)dword_1804B4088,
          v9,
          v10,
          (__int64)&v23,
          (const char **)&v22,
          (const char **)&v21,
          (const char **)&v20,
          (const char **)&v19,
          (const char **)&v18,
          (const char **)&v17,
          (__int64)&v13 + 4,
          (const char **)&v16,
          (const char **)&v15,
          (__int64)&v13,
          (const char **)&v14);
      }
    }
  }
}
