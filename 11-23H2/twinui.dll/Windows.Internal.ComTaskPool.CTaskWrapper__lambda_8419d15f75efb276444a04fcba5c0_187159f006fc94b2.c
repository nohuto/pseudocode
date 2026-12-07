/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
