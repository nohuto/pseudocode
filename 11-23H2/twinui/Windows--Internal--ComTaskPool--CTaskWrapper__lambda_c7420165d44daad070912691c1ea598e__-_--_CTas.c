/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::_CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_ @ 0x1800B0ABC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::_scalar_deleting_destructor_ @ 0x1800B10D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__-_--_scal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____::_CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
