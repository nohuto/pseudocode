/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::_scalar_deleting_destructor_ @ 0x1801F2AB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_ @ 0x1801F24D4 (_lambda_91e1e6705d5da09dc09487157dc459bf_--__lambda_91e1e6705d5da09dc09487157dc459bf_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
