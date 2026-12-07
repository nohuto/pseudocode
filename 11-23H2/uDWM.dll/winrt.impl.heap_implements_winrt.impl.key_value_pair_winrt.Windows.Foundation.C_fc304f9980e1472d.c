/*
 * XREFs of ??0?$heap_implements@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@Uhstring@2@N@Z
 * Callers:
 *     ??$make@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBUhstring@3@AEBN@winrt@@YA?A_PAEBUhstring@0@AEBN@Z
 * Callees:
 *     ??0?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEAA@Uhstring@2@N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

_QWORD *__fastcall winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>>::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>>(
        _QWORD *a1,
        volatile signed __int32 **a2,
        double a3)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  *a2 = 0LL;
  v7 = v3;
  winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>(
    (__int64)a1,
    &v7,
    a3);
  *a1 = &winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>>::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  return a1;
}
