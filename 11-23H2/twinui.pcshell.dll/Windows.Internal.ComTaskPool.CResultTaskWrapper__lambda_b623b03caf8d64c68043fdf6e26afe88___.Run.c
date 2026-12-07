/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_b623b03caf8d64c68043fdf6e26afe88___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b623b03caf8d64c68043fdf6e26afe88_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_b623b03caf8d64c68043fdf6e26afe88___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_b623b03caf8d64c68043fdf6e26afe88_::operator()((unsigned int **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
