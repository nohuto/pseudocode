/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::_CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____::_CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e____(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
