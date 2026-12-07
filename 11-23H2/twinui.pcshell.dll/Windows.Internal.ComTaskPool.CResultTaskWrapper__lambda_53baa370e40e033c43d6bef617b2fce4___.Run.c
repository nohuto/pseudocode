/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_53baa370e40e033c43d6bef617b2fce4___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_53baa370e40e033c43d6bef617b2fce4_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_53baa370e40e033c43d6bef617b2fce4___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_53baa370e40e033c43d6bef617b2fce4_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
