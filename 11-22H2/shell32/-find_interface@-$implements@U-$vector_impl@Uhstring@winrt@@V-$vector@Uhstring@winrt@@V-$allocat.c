/*
 * XREFs of ?find_interface@?$implements@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@Uhstring@winrt@@@5673@U?$IIterable@Uhstring@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z @ 0x180614800
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uiid_finder@23@@?$interface_list@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@U?$IIterable@Uhstring@winrt@@@2345@@impl@winrt@@SAPEAXPEBU?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@12@AEBUiid_finder@12@@Z @ 0x18060A704 (--$find@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@s.c)
 */

__int64 __fastcall winrt::implements<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>,winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>;
  v2 = *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>;
  v6 = a2;
  if ( v2 )
    v3 = a2[1] + 0x6F35E3D62AFC8C54LL;
  if ( v3 )
    return winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::find<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::impl::iid_finder>(
             a1,
             &v6);
  else
    return (a1 + 16) & -(__int64)(a1 != 0);
}
