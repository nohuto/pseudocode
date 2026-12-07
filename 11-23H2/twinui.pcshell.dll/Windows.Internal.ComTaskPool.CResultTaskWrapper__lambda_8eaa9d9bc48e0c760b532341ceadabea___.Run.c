/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_8eaa9d9bc48e0c760b532341ceadabea___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8eaa9d9bc48e0c760b532341ceadabea_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_8eaa9d9bc48e0c760b532341ceadabea___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_8eaa9d9bc48e0c760b532341ceadabea_::operator()((unsigned int **)(a1 + 16));
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
