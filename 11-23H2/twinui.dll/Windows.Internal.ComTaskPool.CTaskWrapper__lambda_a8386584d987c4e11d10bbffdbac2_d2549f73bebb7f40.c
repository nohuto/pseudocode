/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
