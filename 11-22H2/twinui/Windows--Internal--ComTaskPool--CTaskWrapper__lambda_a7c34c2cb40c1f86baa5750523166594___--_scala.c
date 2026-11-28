/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::_scalar_deleting_destructor_ @ 0x1801B7F00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_ @ 0x1801B4F24 (_lambda_a7c34c2cb40c1f86baa5750523166594_--__lambda_a7c34c2cb40c1f86baa5750523166594_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
