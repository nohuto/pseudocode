/*
 * XREFs of wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_____::_unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle_____
 * Callers:
 *     __anonymous_namespace_::CreateTemporaryFile_::_1_::dtor$6
 *     _RequestNotificationPinConsentAsync$_ResumeCoro$1_::_1_::dtor$2
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     _anonymous_namespace_::DeleteAndCloseFileHandle
 */

int __fastcall wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_____::_unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle_____(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return anonymous_namespace_::DeleteAndCloseFileHandle(v1);
  }
  return result;
}
