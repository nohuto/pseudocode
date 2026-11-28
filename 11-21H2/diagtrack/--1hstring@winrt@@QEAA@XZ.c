/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x180169910
 * Callers:
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$3 @ 0x18030B9A6 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$2 @ 0x180314C26 (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$2.c)
 *     _std::_Func_impl_no_alloc__lambda_5b175d8a60624f65b0f4aa1dd8722951__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$4 @ 0x180314F9E (_std--_Func_impl_no_alloc__lambda_5b175d8a60624f65b0f4aa1dd8722951__std--basic_string_wchar_t_st.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$10 @ 0x18031512A (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$0 @ 0x1803151A8 (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$1 @ 0x180318847 (_Microsoft--Diagnostics--MsaSafeCustomerIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$17 @ 0x180318859 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$18 @ 0x1803252BC (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$18.c)
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_winrt::hstring_winrt::hstring__winrt::hstring_winrt::hstring_::Lookup_::_1_::dtor$0 @ 0x18032D586 (_winrt--impl--consume_Windows_Foundation_Collections_IMapView_winrt--Windows--Foundation--Collec.c)
 *     _std::_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$4 @ 0x18032D5B3 (_std--_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std--basic_string_wchar_t_st.c)
 *     _std::_Func_impl_no_alloc__lambda_748317f56e1846f332ef93c2964b229f__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$3 @ 0x18032D5C5 (_std--_Func_impl_no_alloc__lambda_748317f56e1846f332ef93c2964b229f__std--basic_string_wchar_t_st.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$4 @ 0x18032D5D7 (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$3 @ 0x18032EF7A (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
