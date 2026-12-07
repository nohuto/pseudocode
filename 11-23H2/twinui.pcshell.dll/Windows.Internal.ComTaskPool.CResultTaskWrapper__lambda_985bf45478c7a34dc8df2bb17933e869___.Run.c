/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_985bf45478c7a34dc8df2bb17933e869___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_985bf45478c7a34dc8df2bb17933e869_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_985bf45478c7a34dc8df2bb17933e869___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_985bf45478c7a34dc8df2bb17933e869_::operator()((_DWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
