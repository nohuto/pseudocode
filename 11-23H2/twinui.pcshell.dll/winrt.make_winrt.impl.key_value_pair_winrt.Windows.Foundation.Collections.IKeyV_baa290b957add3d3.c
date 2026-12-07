/*
 * XREFs of ??$make@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBUhstring@3@AEBURemoteSystem@Shell@Internal@Windows@3@@winrt@@YA?A_PAEBUhstring@0@AEBURemoteSystem@Shell@Internal@Windows@0@@Z
 * Callers:
 *     ?current_value_withlock@iterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@AEBA?AU?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@XZ
 * Callees:
 *     ??0?$heap_implements@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@Uhstring@2@URemoteSystem@Shell@Internal@Windows@2@@Z
 *     ??2@YAPEAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>,winrt::hstring const &,winrt::Windows::Internal::Shell::RemoteSystem const &>(
        _QWORD *a1,
        winrt::impl **a2,
        _QWORD *a3)
{
  _QWORD *v6; // rbp
  struct winrt::impl::hstring_header *v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v10; // [rsp+28h] [rbp-30h]
  _QWORD *v11; // [rsp+60h] [rbp+8h] BYREF
  struct winrt::impl::hstring_header *v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = a1;
  v6 = 0LL;
  v10 = operator new(40LL);
  v11 = (_QWORD *)*a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  v12 = winrt::impl::duplicate_hstring(*a2, v7);
  v8 = winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>(
         v10,
         (volatile signed __int32 **)&v12,
         (winrt::Windows::Foundation::IUnknown *)&v11);
  if ( v8 )
  {
    v6 = v8 + 2;
  }
  *a1 = v6;
  return a1;
}
