/*
 * XREFs of ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUJsonArray@Json@Data@Windows@3@@Z
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedArray(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        struct IUnknown *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rdi
  signed int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF

  v12 = 0LL;
  v7 = *a1;
  if ( v7 )
  {
    v13 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v7)(
      v7,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonObjectWithDefaultValues>,
      &v13);
    v7 = v13;
    v8 = v13;
  }
  else
  {
    v8 = 0LL;
  }
  v11 = v7;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknownVtbl *, __int64 *))(*(_QWORD *)v7 + 72LL))(
         v7,
         *a3,
         a4->lpVtbl,
         &v12);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  }
  *a2 = v12;
  return a2;
}
