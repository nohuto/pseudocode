/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_scalar_deleting_destructor_ @ 0x1800C28D0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___ @ 0x1800C24D4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___::_CTaskWrapper__lambda_8419d15f75efb276444a04fcba5c082d___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
