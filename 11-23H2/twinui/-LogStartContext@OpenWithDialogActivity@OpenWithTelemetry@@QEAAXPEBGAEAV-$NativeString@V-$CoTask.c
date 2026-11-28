/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@_N@Z @ 0x18027F018
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282560 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800A5C38 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18010D022 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18026CD14 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapper.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
        __int64 a1,
        const WCHAR *a2,
        __int64 *a3,
        int a4,
        __int64 a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF
  __int64 v20; // [rsp+68h] [rbp-8h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+38h] BYREF

  if ( (a4 & 0x10) != 0 )
  {
    v9 = wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v9[1] > 5u )
    {
      LOBYTE(v9) = tlgKeywordOn(v9[1], 0x400000000000LL);
      if ( (_BYTE)v9 )
      {
        v20 = 0x2000000LL;
        LOBYTE(a5) = 0;
        LODWORD(v17) = a4;
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3) )
          v14 = *a3;
        v19 = v14;
        LOBYTE(v21) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v13);
        v18 = (__int64)a2;
        LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                       v15,
                       (unsigned __int8 *)dword_1804B4753,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       v15,
                       (const WCHAR **)&v18,
                       (__int64)&v21,
                       (const WCHAR **)&v19,
                       (__int64)&v17,
                       (__int64)&a5,
                       (__int64)&v20);
      }
    }
  }
  else
  {
    v9 = wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v9[1] > 5u )
    {
      LOBYTE(v9) = tlgKeywordOn(v9[1], 0x400000000000LL);
      if ( (_BYTE)v9 )
      {
        v18 = 0x2000000LL;
        LOBYTE(a5) = 0;
        LODWORD(v17) = a4;
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3) )
          v11 = *a3;
        v19 = v11;
        LOBYTE(v21) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v10);
        v20 = (__int64)a2;
        LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                       v12,
                       byte_1804B47D1,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       v12,
                       (const WCHAR **)&v20,
                       (__int64)&v21,
                       (const WCHAR **)&v19,
                       (__int64)&v17,
                       (__int64)&a5,
                       (__int64)&v18);
      }
    }
  }
  return (char)v9;
}
