/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_ccd2ac028e59279914bb403dae032d43___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ccd2ac028e59279914bb403dae032d43_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_ccd2ac028e59279914bb403dae032d43___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_ccd2ac028e59279914bb403dae032d43_::operator()((unsigned int **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
