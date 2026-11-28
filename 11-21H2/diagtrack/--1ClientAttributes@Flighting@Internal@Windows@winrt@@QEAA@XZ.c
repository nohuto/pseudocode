/*
 * XREFs of ??1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ @ 0x180170894
 * Callers:
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$2 @ 0x18030B994 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$1 @ 0x18030BA07 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersMap_--_1_--dtor$1.c)
 *     _std::_Func_impl_no_alloc__lambda_5ba9834f0cd50b840958c71c946f9e83__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$3 @ 0x180314BDE (_std--_Func_impl_no_alloc__lambda_5ba9834f0cd50b840958c71c946f9e83__std--basic_string_wchar_t_st.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$19 @ 0x180314E7A (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$1 @ 0x180314EF8 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::NotifyActionDef::NotifyUif_::_1_::dtor$0 @ 0x180314F8C (_Microsoft--Diagnostics--NotifyActionDef--NotifyUif_--_1_--dtor$0.c)
 *     _std::_Func_impl_no_alloc__lambda_7758fade0ae1c4929658d7fc86ac63bb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$3 @ 0x180315040 (_std--_Func_impl_no_alloc__lambda_7758fade0ae1c4929658d7fc86ac63bb__std--basic_string_wchar_t_st.c)
 *     _winrt::impl::consume_Windows_Foundation_IAsyncOperation_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider__winrt::Windows::Security::Credentials::WebAccountProvider_::GetResults_::_1_::dtor$0 @ 0x1803150B5 (_winrt--impl--consume_Windows_Foundation_IAsyncOperation_winrt--Windows--Foundation--IAsyncOpera.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$2 @ 0x1803150E2 (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$9 @ 0x180315118 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$4 @ 0x1803151CC (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$3 @ 0x180318823 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$8 @ 0x18031CA91 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$0 @ 0x18031CD89 (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$1 @ 0x18031CD9B (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$0 @ 0x18031CDFE (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$1 @ 0x18031CE10 (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$1.c)
 *     _winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor$0 @ 0x1803251E9 (_winrt--impl--make_scoped_input_iterable_winrt--hstring_std--_Vector_const_iterator_std--_Vector.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::Execute_::_1_::dtor$0 @ 0x18032E9E6 (_Microsoft--Diagnostics--CreateSifActionDef--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$50 @ 0x18032EE90 (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$50.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$71 @ 0x18032EEBD (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$71.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$2 @ 0x18032EF68 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$7 @ 0x18032EF9E (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::Windows::Internal::Flighting::ClientAttributes::~ClientAttributes(
        winrt::Windows::Internal::Flighting::ClientAttributes *this)
{
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(this);
}
