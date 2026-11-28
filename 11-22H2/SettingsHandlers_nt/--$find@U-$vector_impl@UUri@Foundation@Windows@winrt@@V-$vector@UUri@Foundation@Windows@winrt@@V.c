/*
 * XREFs of ??$find@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@Uiid_finder@23@@?$interface_list@U?$IVectorView@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IIterable@UUri@Foundation@Windows@winrt@@@2345@@impl@winrt@@SAPEAXPEBU?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@12@AEBUiid_finder@12@@Z @ 0x180139CA0
 * Callers:
 *     ?find_interface@?$implements@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@UUri@Foundation@Windows@winrt@@@5673@U?$IIterable@UUri@Foundation@Windows@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z @ 0x180156DB0 (-find_interface@-$implements@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Founda.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>>::find<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::impl::iid_finder>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // r8

  v2 = *a2;
  if ( **a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>>
    && v2[1] == 0x503E4280A57E74BFLL )
  {
    return (a1 + 24) & -(__int64)(a1 != 0);
  }
  if ( *v2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>>
    && v2[1] == 0x47C4160E2AE3D8B6LL )
  {
    return (a1 + 32) & -(__int64)(a1 != 0);
  }
  else
  {
    return 0LL;
  }
}
