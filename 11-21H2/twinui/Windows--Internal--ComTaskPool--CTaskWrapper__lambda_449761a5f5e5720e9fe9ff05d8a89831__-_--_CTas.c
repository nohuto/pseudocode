/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_::_CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_ @ 0x1800B6B50
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_::_scalar_deleting_destructor_ @ 0x1800B7180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__-_--_scal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831____::_CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831____(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
