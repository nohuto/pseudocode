/*
 * XREFs of ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x1806B9C88
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800CEB04 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B7514 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x1806B9AB4 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTem.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopMatchFound_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2,
        const struct DesktopDataForTracelog *a3)
{
  _DWORD *v5; // r8
  __int64 v6; // r9
  bool v7; // zf
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  __int64 v10; // [rsp+50h] [rbp-9h] BYREF
  __int64 v11; // [rsp+58h] [rbp-1h] BYREF
  __int64 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int16 v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh] BYREF
  int v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh] BYREF
  int v18; // [rsp+90h] [rbp+37h]
  unsigned __int16 v19; // [rsp+98h] [rbp+3Fh] BYREF

  v19 = *((_WORD *)a3 + 8);
  v5 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v13 = *((_QWORD *)a3 + 5);
    v15 = *((_QWORD *)a3 + 4);
    v7 = *((_QWORD *)a3 + 1) == 0LL;
    v16 = 16 * v19;
    v17 = (__int64)&v19;
    v14 = v19;
    v8 = &pszStart;
    v9 = &pszStart;
    v18 = 2;
    if ( !v7 )
      v9 = (const WCHAR *)*((_QWORD *)a3 + 1);
    v7 = *(_QWORD *)a3 == 0LL;
    v10 = (__int64)v9;
    if ( !v7 )
      v8 = *(const WCHAR **)a3;
    v11 = (__int64)v8;
    v12 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (__int64)v5,
      (unsigned __int8 *)dword_1807633A6,
      (__int64)v5,
      v6,
      (const WCHAR **)&v12,
      (const WCHAR **)&v11,
      (const WCHAR **)&v10,
      &v17,
      &v15,
      &v13);
  }
}
