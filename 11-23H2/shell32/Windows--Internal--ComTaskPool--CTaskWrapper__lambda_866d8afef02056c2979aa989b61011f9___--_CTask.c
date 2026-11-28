/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___ @ 0x18014F090
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_scalar_deleting_destructor_ @ 0x18014F760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___--_scala.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 16);
  if ( *v2 )
    result = winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
