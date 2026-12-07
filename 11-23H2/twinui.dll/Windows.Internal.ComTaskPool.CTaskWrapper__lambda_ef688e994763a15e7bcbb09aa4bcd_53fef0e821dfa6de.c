/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef688e994763a15e7bcbb09aa4bcdab3___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 40));
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
