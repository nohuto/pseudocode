/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_fd28b8cfd5332ad6b2a822ae0574fab8___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fd28b8cfd5332ad6b2a822ae0574fab8_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_fd28b8cfd5332ad6b2a822ae0574fab8___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_fd28b8cfd5332ad6b2a822ae0574fab8_::operator()((int **)(a1 + 16));
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
