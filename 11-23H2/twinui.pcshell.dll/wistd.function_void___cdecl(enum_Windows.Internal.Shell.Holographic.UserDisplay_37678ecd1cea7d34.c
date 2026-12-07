/*
 * XREFs of wistd::function_void___cdecl(enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const_&)_::function_void___cdecl(enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const_&)___lambda_0e377e64aae41d271781dea56205f73a__void_
 * Callers:
 *     ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 */

_QWORD *__fastcall wistd::function_void___cdecl_enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const____::function_void___cdecl_enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const______lambda_0e377e64aae41d271781dea56205f73a__void_(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rax

  a1[14] = 0LL;
  a1[1] = &off_1807C62C8;
  a1[2] = *(_QWORD *)a2;
  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  a1[3] = v3;
  a1[14] = a1 + 1;
  if ( *(_QWORD *)(a2 + 8) )
  {
    winrt::com_ptr<XamlLauncher>::unconditional_release_ref((volatile signed __int32 **)(a2 + 8));
  }
  return a1;
}
