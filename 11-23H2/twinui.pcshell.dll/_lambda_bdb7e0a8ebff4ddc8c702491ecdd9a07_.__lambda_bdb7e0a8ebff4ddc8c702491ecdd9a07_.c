/*
 * XREFs of _lambda_bdb7e0a8ebff4ddc8c702491ecdd9a07_::__lambda_bdb7e0a8ebff4ddc8c702491ecdd9a07_
 * Callers:
 *     __lambda_9b41e49093e020fa356c5dbea766620b_::operator()_::_1_::dtor$39
 *     __lambda_9b41e49093e020fa356c5dbea766620b_::operator()_::_1_::dtor$63
 *     __lambda_9b41e49093e020fa356c5dbea766620b_::operator()_::_1_::dtor$76
 *     _XamlLauncher::PublishServices_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_bdb7e0a8ebff4ddc8c702491ecdd9a07_::__lambda_bdb7e0a8ebff4ddc8c702491ecdd9a07_(__int64 a1)
{
  volatile signed __int32 **v1; // rcx
  __int64 result; // rax

  v1 = (volatile signed __int32 **)(a1 + 8);
  if ( *v1 )
  {
    return winrt::com_ptr<XamlLauncher>::unconditional_release_ref(v1);
  }
  return result;
}
