/*
 * XREFs of ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ @ 0x1801508E8
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FF298 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FD5D8 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??B?$require_one@UJsonArray@Json@Data@Windows@winrt@@U?$IVector@UIJsonValue@Json@Data@Windows@winrt@@@Collections@Foundation@45@@impl@winrt@@QEBA?AU?$IVector@UIJsonValue@Json@Data@Windows@winrt@@@Collections@Foundation@Windows@2@XZ @ 0x1805FD2A8 (--B-$require_one@UJsonArray@Json@Data@Windows@winrt@@U-$IVector@UIJsonValue@Json@Data@Windows@wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
        __int64 a1)
{
  int v1; // eax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  winrt::impl::require_one<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>>::operator winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>(
    a1,
    &v3);
  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v4);
  if ( v1 < 0 )
    winrt::throw_hresult((unsigned int)v1);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v3);
  return v4;
}
