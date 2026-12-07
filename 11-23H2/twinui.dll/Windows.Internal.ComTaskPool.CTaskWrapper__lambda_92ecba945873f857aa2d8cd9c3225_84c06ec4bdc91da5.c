/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
