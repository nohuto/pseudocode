/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240525c2f2cbe8f6c4df673d4123fc1e___::_scalar_deleting_destructor_ @ 0x18014C3B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::__lambda_240525c2f2cbe8f6c4df673d4123fc1e_ @ 0x18014A3EC (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--__lambda_240525c2f2cbe8f6c4df673d4123fc1e_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240525c2f2cbe8f6c4df673d4123fc1e___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_240525c2f2cbe8f6c4df673d4123fc1e_::__lambda_240525c2f2cbe8f6c4df673d4123fc1e_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
