/*
 * XREFs of ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??B?$require_one@UJsonArray@Json@Data@Windows@winrt@@U?$IVector@UIJsonValue@Json@Data@Windows@winrt@@@Collections@Foundation@45@@impl@winrt@@QEBA?AU?$IVector@UIJsonValue@Json@Data@Windows@winrt@@@Collections@Foundation@Windows@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *))
{
  signed int v1; // eax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  winrt::impl::require_one<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>>::operator winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>(
    a1,
    &v3);
  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v4);
  if ( v1 < 0 )
  {
    winrt::throw_hresult(v1);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v3);
  return v4;
}
