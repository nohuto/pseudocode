/*
 * XREFs of ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1800B6F4C
 * Callers:
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1800B8324 (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B7514 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@U1@U1@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@33556@Z @ 0x1800B7EEC (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U-$_tlgWr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@@Z @ 0x1806B9D9C (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@_ea_1806B9D9C.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2,
        const struct DesktopDataForTracelog *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6,
        bool a7)
{
  bool v7; // zf
  _DWORD *v11; // r8
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  _DWORD *v16; // r8
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rax
  BOOL v19; // [rsp+98h] [rbp-80h] BYREF
  BOOL v20; // [rsp+9Ch] [rbp-7Ch] BYREF
  __int64 v21; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-58h] BYREF
  int v26; // [rsp+C8h] [rbp-50h]
  __int64 v27; // [rsp+D0h] [rbp-48h] BYREF
  int v28; // [rsp+D8h] [rbp-40h]
  __int64 v29; // [rsp+E0h] [rbp-38h] BYREF
  int v30; // [rsp+E8h] [rbp-30h]
  __int64 v31; // [rsp+F0h] [rbp-28h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v33; // [rsp+100h] [rbp-18h] BYREF
  unsigned __int16 v34; // [rsp+108h] [rbp-10h]
  __int64 v35; // [rsp+110h] [rbp-8h] BYREF
  int v36; // [rsp+118h] [rbp+0h]
  __int64 v37; // [rsp+120h] [rbp+8h] BYREF
  int v38; // [rsp+128h] [rbp+10h]
  _WORD v39[2]; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int16 v40; // [rsp+134h] [rbp+1Ch] BYREF

  v7 = *((_QWORD *)a3 + 4) == 0LL;
  v39[0] = *((_WORD *)a2 + 8);
  if ( v7 )
  {
    v16 = *(_DWORD **)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                         this,
                         _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v16 > 5u )
    {
      v17 = &pszStart;
      v29 = *((_QWORD *)a2 + 5);
      v27 = *((_QWORD *)a2 + 4);
      v7 = *((_QWORD *)a2 + 1) == 0LL;
      v28 = 16 * v39[0];
      v25 = (__int64)v39;
      v18 = &pszStart;
      if ( !v7 )
        v18 = (const WCHAR *)*((_QWORD *)a2 + 1);
      v7 = *(_QWORD *)a2 == 0LL;
      v24 = (__int64)v18;
      if ( !v7 )
        v17 = *(const WCHAR **)a2;
      v20 = a7;
      v19 = a6;
      v22 = (__int64)a5;
      LOWORD(v30) = v39[0];
      v23 = (__int64)v17;
      v26 = 2;
      v21 = (__int64)a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        (int)v16,
        (int)&dword_1807635A4,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v27,
        (__int64)&v29);
    }
  }
  else
  {
    v40 = *((_WORD *)a3 + 8);
    v11 = *(_DWORD **)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                         this,
                         _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v11 > 5u )
    {
      v12 = &pszStart;
      v33 = *((_QWORD *)a3 + 5);
      v35 = *((_QWORD *)a3 + 4);
      v7 = *((_QWORD *)a3 + 1) == 0LL;
      v36 = 16 * v40;
      v37 = (__int64)&v40;
      v13 = &pszStart;
      if ( !v7 )
        v13 = (const WCHAR *)*((_QWORD *)a3 + 1);
      v7 = *(_QWORD *)a3 == 0LL;
      v31 = (__int64)v13;
      v14 = &pszStart;
      if ( !v7 )
        v14 = *(const WCHAR **)a3;
      v32 = (__int64)v14;
      v25 = *((_QWORD *)a2 + 5);
      v27 = *((_QWORD *)a2 + 4);
      v34 = v40;
      LOWORD(v26) = v39[0];
      v7 = *((_QWORD *)a2 + 1) == 0LL;
      v28 = 16 * v39[0];
      v29 = (__int64)v39;
      v15 = &pszStart;
      if ( !v7 )
        v15 = (const WCHAR *)*((_QWORD *)a2 + 1);
      v7 = *(_QWORD *)a2 == 0LL;
      v21 = (__int64)v15;
      if ( !v7 )
        v12 = *(const WCHAR **)a2;
      v19 = a7;
      v20 = a6;
      v23 = (__int64)a5;
      v22 = (__int64)v12;
      v38 = 2;
      v30 = 2;
      v24 = (__int64)a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        (int)v11,
        (int)&dword_18076343E,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v29,
        (__int64)&v27,
        (__int64)&v25,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v37,
        (__int64)&v35,
        (__int64)&v33);
    }
  }
}
