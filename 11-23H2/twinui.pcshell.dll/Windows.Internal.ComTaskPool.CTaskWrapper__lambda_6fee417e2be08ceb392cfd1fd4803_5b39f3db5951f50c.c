/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6fee417e2be08ceb392cfd1fd48038f4___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6fee417e2be08ceb392cfd1fd48038f4___::_CTaskWrapper__lambda_6fee417e2be08ceb392cfd1fd48038f4___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6fee417e2be08ceb392cfd1fd48038f4___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6fee417e2be08ceb392cfd1fd48038f4___::_CTaskWrapper__lambda_6fee417e2be08ceb392cfd1fd48038f4___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
