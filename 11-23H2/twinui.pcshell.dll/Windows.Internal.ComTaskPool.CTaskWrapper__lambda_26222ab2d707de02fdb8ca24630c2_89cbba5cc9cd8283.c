/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_26222ab2d707de02fdb8ca24630c2c6d___::_CTaskWrapper__lambda_26222ab2d707de02fdb8ca24630c2c6d___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_26222ab2d707de02fdb8ca24630c2c6d___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_26222ab2d707de02fdb8ca24630c2c6d___::_CTaskWrapper__lambda_26222ab2d707de02fdb8ca24630c2c6d___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
