/*
 * XREFs of wistd::__function::__func__lambda_0e377e64aae41d271781dea56205f73a__void___cdecl(enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const_&)_::destroy
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 */

__int64 __fastcall wistd::__function::__func__lambda_0e377e64aae41d271781dea56205f73a__void___cdecl_enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const____::destroy(
        __int64 a1)
{
  volatile signed __int32 **v1; // rcx
  __int64 result; // rax

  v1 = (volatile signed __int32 **)(a1 + 16);
  if ( *v1 )
  {
    return winrt::com_ptr<XamlLauncher>::unconditional_release_ref(v1);
  }
  return result;
}
