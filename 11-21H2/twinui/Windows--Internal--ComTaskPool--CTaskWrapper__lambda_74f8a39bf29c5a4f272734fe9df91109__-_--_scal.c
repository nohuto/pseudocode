/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_::_scalar_deleting_destructor_ @ 0x1800B71C0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_::_CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6B78 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__-_--_CTas.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109____::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109____::_CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109____((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
