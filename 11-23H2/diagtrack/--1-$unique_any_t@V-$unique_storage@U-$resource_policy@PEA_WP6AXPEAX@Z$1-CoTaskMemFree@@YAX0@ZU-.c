/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121A08
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$1 @ 0x18034855A (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$0 @ 0x18034868C (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$1 @ 0x18034869E (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor$4 @ 0x18034FA21 (_Microsoft--Diagnostics--AppIdMetadata--GetModernAppExpId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$1 @ 0x18035021C (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x180350509 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField_::_1_::dtor$0 @ 0x180355907 (_Microsoft--Diagnostics--AsimovUploadWorkItem--TryToUpdateSevilleCustomRequestField_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$6 @ 0x18035BF33 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::dtor$10 @ 0x18035CB8C (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersFallback_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        void **a1)
{
  __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(a1);
}
