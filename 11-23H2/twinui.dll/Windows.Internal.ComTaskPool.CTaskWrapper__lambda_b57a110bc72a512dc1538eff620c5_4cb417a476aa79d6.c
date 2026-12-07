/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
