/*
 * XREFs of std::tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_______::_tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_______
 * Callers:
 *     __anonymous_namespace_::CreateTemporaryLogoFile_::_1_::dtor$0
 *     _RequestNotificationPinConsentAsync$_ResumeCoro$1_::_1_::dtor$3
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     _anonymous_namespace_::DeleteAndCloseFileHandle
 */

int __fastcall std::tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_______::_tuple_std::filesystem::path_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_______(
        HANDLE *a1)
{
  unsigned __int64 v2; // rax

  std::wstring::_Tidy_deallocate((__int64)(a1 + 1));
  v2 = (unsigned __int64)*a1 - 1;
  if ( v2 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LODWORD(v2) = anonymous_namespace_::DeleteAndCloseFileHandle(*a1);
  }
  return v2;
}
