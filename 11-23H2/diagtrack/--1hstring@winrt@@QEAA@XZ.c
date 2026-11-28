/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x180120770
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity_::_1_::dtor$3 @ 0x1803484E5 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetIdentity_--_1_--dtor$3.c)
 *     _std::_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$4 @ 0x18034867A (_std--_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std--basic_stri_ea_18034867A.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$3 @ 0x1803486C2 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$3 @ 0x180350252 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$14 @ 0x180350264 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$17 @ 0x180350276 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$5 @ 0x18035A53C (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$1 @ 0x18035D5C4 (_Microsoft--Diagnostics--MsaSafeCustomerIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$1.c)
 *     _winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring__winrt::hstring_winrt::hstring_::Value_::_1_::dtor$0 @ 0x18035D5D6 (_winrt--impl--consume_Windows_Foundation_Collections_IKeyValuePair_winrt--Windows--Foundation--C.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$3 @ 0x18035D693 (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$4 @ 0x18035D6A5 (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
