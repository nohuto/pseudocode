/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_scalar_deleting_destructor_
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::_CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 16);
  if ( *v2 )
  {
    result = winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
