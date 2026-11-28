/*
 * XREFs of ??$find@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uiid_finder@23@@?$interface_list@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@U?$IIterable@Uhstring@winrt@@@2345@@impl@winrt@@SAPEAXPEBU?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@12@AEBUiid_finder@12@@Z @ 0x18060A704
 * Callers:
 *     ?find_interface@?$implements@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@Uhstring@winrt@@@5673@U?$IIterable@Uhstring@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z @ 0x180614800 (-find_interface@-$implements@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::find<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::impl::iid_finder>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v7; // rax

  v3 = *a2;
  v4 = **a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>>;
  if ( !v4 )
    v4 = v3[1] - 0x3E42333EA47590B0LL;
  v5 = 0LL;
  if ( !v4 )
    return (a1 + 24) & -(__int64)(a1 != 0);
  v7 = *v3 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>;
  if ( *v3 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>> )
    v7 = v3[1] - 0x7ECBD169E772B0B2LL;
  if ( !v7 )
    return (a1 + 32) & -(__int64)(a1 != 0);
  return v5;
}
