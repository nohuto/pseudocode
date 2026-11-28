/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_scalar_deleting_destructor_ @ 0x18014F760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___ @ 0x18014F090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::_CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
