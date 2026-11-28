/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::_scalar_deleting_destructor_ @ 0x1800BE6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
