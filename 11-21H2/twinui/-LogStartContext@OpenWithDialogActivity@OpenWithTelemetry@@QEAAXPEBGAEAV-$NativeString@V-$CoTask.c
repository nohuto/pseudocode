/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180267BE0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026AE44 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800B3F5C (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18025805C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18026EF48 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
        __int64 a1,
        const WCHAR *a2,
        __int64 *a3,
        int a4)
{
  __int64 v8; // rax
  _QWORD *v9; // rcx
  const WCHAR *v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  if ( (a4 & 0x10) != 0 )
  {
    v8 = wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v8 + 8) > 5u )
    {
      LOBYTE(v8) = tlgKeywordOn(*(_QWORD *)(v8 + 8), 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        LODWORD(v16) = a4;
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3) )
          v13 = *a3;
        v18[0] = v13;
        LOBYTE(v19) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v12);
        v17 = a2;
        LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                       v14,
                       (unsigned __int8 *)dword_1804AEE9B,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       v14,
                       &v17,
                       (__int64)&v19,
                       (const WCHAR **)v18,
                       (__int64)&v16);
      }
    }
  }
  else
  {
    v8 = wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v8 + 8) > 5u )
    {
      LOBYTE(v8) = tlgKeywordOn(*(_QWORD *)(v8 + 8), 0x400000000000LL);
      if ( (_BYTE)v8 )
      {
        LODWORD(v16) = a4;
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3) )
          v10 = (const WCHAR *)*a3;
        v17 = v10;
        LOBYTE(v19) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v9);
        v18[0] = (__int64)a2;
        LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                       v11,
                       byte_1804AEE42,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       v11,
                       (const WCHAR **)v18,
                       (__int64)&v19,
                       &v17,
                       (__int64)&v16);
      }
    }
  }
  return v8;
}
