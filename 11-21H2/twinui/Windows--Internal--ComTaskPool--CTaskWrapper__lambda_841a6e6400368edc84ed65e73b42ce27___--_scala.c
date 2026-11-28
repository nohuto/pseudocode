/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_scalar_deleting_destructor_ @ 0x1800BA9F0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x1800BA770 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
