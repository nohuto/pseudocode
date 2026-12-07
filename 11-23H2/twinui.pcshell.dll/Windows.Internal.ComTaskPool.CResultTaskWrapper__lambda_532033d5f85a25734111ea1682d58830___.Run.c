/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_532033d5f85a25734111ea1682d58830___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_532033d5f85a25734111ea1682d58830_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_532033d5f85a25734111ea1682d58830___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_532033d5f85a25734111ea1682d58830_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
