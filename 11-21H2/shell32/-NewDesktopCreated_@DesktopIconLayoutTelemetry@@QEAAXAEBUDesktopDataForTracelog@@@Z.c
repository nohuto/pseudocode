/*
 * XREFs of ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1800B26F4
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B2C04 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x1800B3068 (--$Write@U-$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTempla.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::NewDesktopCreated_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  _DWORD *v3; // r8
  const WCHAR *v4; // rdx
  bool v5; // zf
  const WCHAR *v6; // rax
  __int64 v7; // [rsp+50h] [rbp+7h] BYREF
  __int64 v8; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+60h] [rbp+17h] BYREF
  unsigned __int16 v10; // [rsp+68h] [rbp+1Fh]
  __int64 v11; // [rsp+70h] [rbp+27h] BYREF
  int v12; // [rsp+78h] [rbp+2Fh]
  __int64 v13; // [rsp+80h] [rbp+37h] BYREF
  int v14; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v15; // [rsp+90h] [rbp+47h] BYREF

  v15 = *((_WORD *)a2 + 8);
  v3 = *(_DWORD **)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                      this,
                      _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v3 > 5u )
  {
    v4 = &pszStart;
    v9 = *((_QWORD *)a2 + 5);
    v11 = *((_QWORD *)a2 + 4);
    v5 = *((_QWORD *)a2 + 1) == 0LL;
    v12 = 16 * v15;
    v13 = (__int64)&v15;
    v6 = &pszStart;
    if ( !v5 )
      v6 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v5 = *(_QWORD *)a2 == 0LL;
    v7 = (__int64)v6;
    if ( !v5 )
      v4 = *(const WCHAR **)a2;
    v10 = v15;
    v8 = (__int64)v4;
    v14 = 2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (int)v3,
      (int)&dword_1806A0EFD,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v13,
      (__int64)&v11,
      (__int64)&v9);
  }
}
