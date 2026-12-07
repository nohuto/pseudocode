/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_cde6e5647c60b28dce8b78190a248759___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_cde6e5647c60b28dce8b78190a248759_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_cde6e5647c60b28dce8b78190a248759___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_cde6e5647c60b28dce8b78190a248759_::operator()((_DWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
