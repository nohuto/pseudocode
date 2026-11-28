/*
 * XREFs of ??B?$require_one@UJsonArray@Json@Data@Windows@winrt@@U?$IVector@UIJsonValue@Json@Data@Windows@winrt@@@Collections@Foundation@45@@impl@winrt@@QEBA?AU?$IVector@UIJsonValue@Json@Data@Windows@winrt@@@Collections@Foundation@Windows@2@XZ @ 0x1805FD2A8
 * Callers:
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ @ 0x1801508E8 (-Size@-$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJso.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::require_one<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>>::operator winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, void *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(
      v2,
      &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Data::Json::IJsonValue>>,
      &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
