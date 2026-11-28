/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___ @ 0x180133294
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_scalar_deleting_destructor_ @ 0x180133590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___--_scala.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___::_CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52___(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 16);
  if ( *v2 )
    result = winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
