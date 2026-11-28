/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___ @ 0x1800BCD50
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_scalar_deleting_destructor_ @ 0x1800BCEE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___::_CTaskWrapper__lambda_b57a110bc72a512dc1538eff620c54b7___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
