/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::_CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____::_CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
