/*
 * XREFs of ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1806BA008
 * Callers:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1806BA400 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18008E47C (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18025A520 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18025A520.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456@Z @ 0x1802AE20C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802AE20C.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DumpDataModelOnError_(
        DesktopIconLayoutTelemetry *this,
        const struct wil::FailureInfo *a2,
        const unsigned __int16 *a3)
{
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // [rsp+C0h] [rbp-80h] BYREF
  int v13; // [rsp+C4h] [rbp-7Ch] BYREF
  int v14; // [rsp+C8h] [rbp-78h] BYREF
  int v15; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+100h] [rbp-40h] BYREF
  __int64 v23; // [rsp+108h] [rbp-38h] BYREF
  __int64 v24; // [rsp+110h] [rbp-30h] BYREF
  __int64 v25; // [rsp+118h] [rbp-28h] BYREF
  __int64 v26; // [rsp+120h] [rbp-20h] BYREF
  __int64 v27; // [rsp+128h] [rbp-18h] BYREF
  __int64 v28; // [rsp+130h] [rbp-10h] BYREF
  __int64 v29; // [rsp+160h] [rbp+20h] BYREF
  __int64 v30; // [rsp+170h] [rbp+30h] BYREF
  __int64 v31; // [rsp+178h] [rbp+38h] BYREF

  v29 = (__int64)this;
  if ( a3 )
  {
    v5 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                     (__int64)this,
                     (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
    if ( *v5 > 5u )
    {
      if ( tlgKeywordOn((__int64)v5, 0x400000000000LL) )
      {
        v17 = *((_QWORD *)a2 + 6);
        LODWORD(v29) = *((_DWORD *)a2 + 17);
        LODWORD(v30) = *((_DWORD *)a2 + 4);
        v18 = *((_QWORD *)a2 + 15);
        v19 = *((_QWORD *)a2 + 14);
        LODWORD(v31) = *((_DWORD *)a2 + 26);
        v20 = *((_QWORD *)a2 + 12);
        v21 = *((_QWORD *)a2 + 11);
        v12 = *((_DWORD *)a2 + 20);
        v22 = *((_QWORD *)a2 + 9);
        v13 = *((_DWORD *)a2 + 8);
        v23 = *((_QWORD *)a2 + 3);
        v14 = *(_DWORD *)a2;
        v24 = *((_QWORD *)a2 + 16);
        v15 = *((_DWORD *)a2 + 16);
        v25 = *((_QWORD *)a2 + 7);
        LODWORD(v16) = *((_DWORD *)a2 + 2);
        v26 = 0x1000000LL;
        v27 = 0x1000000LL;
        v28 = (__int64)a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v6,
          (unsigned __int8 *)dword_180762A65,
          v7,
          v8,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&v16,
          (const char **)&v25,
          (__int64)&v15,
          (const char **)&v24,
          (__int64)&v14,
          (const WCHAR **)&v23,
          (__int64)&v13,
          (const char **)&v22,
          (__int64)&v12,
          (const char **)&v21,
          (const WCHAR **)&v20,
          (__int64)&v31,
          (const char **)&v19,
          (const WCHAR **)&v18,
          (__int64)&v30,
          (__int64)&v29,
          (const char **)&v17,
          (const WCHAR **)&v28);
      }
    }
  }
  else
  {
    v9 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                     (__int64)this,
                     (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
    if ( *v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v27 = *((_QWORD *)a2 + 6);
      LODWORD(v29) = *((_DWORD *)a2 + 17);
      LODWORD(v30) = *((_DWORD *)a2 + 4);
      v26 = *((_QWORD *)a2 + 15);
      v25 = *((_QWORD *)a2 + 14);
      LODWORD(v31) = *((_DWORD *)a2 + 26);
      v24 = *((_QWORD *)a2 + 12);
      v23 = *((_QWORD *)a2 + 11);
      LODWORD(v16) = *((_DWORD *)a2 + 20);
      v22 = *((_QWORD *)a2 + 9);
      v15 = *((_DWORD *)a2 + 8);
      v21 = *((_QWORD *)a2 + 3);
      v14 = *(_DWORD *)a2;
      v20 = *((_QWORD *)a2 + 16);
      v13 = *((_DWORD *)a2 + 16);
      v19 = *((_QWORD *)a2 + 7);
      v12 = *((_DWORD *)a2 + 2);
      v18 = 0x1000000LL;
      v17 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v10,
        (unsigned __int8 *)dword_180762BBF,
        0LL,
        v11,
        (__int64)&v17,
        (__int64)&v18,
        (__int64)&v12,
        (const char **)&v19,
        (__int64)&v13,
        (const char **)&v20,
        (__int64)&v14,
        (const WCHAR **)&v21,
        (__int64)&v15,
        (const char **)&v22,
        (__int64)&v16,
        (const char **)&v23,
        (const WCHAR **)&v24,
        (__int64)&v31,
        (const char **)&v25,
        (const WCHAR **)&v26,
        (__int64)&v30,
        (__int64)&v29,
        (const char **)&v27);
    }
  }
}
