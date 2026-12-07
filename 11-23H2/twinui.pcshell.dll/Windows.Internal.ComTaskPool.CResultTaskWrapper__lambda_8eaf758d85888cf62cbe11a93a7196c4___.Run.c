/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_8eaf758d85888cf62cbe11a93a7196c4___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8eaf758d85888cf62cbe11a93a7196c4_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_8eaf758d85888cf62cbe11a93a7196c4___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_8eaf758d85888cf62cbe11a93a7196c4_::operator()((unsigned int **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
