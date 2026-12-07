/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_665d6f33f7c53b091004cce062c6e03d___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_665d6f33f7c53b091004cce062c6e03d_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_665d6f33f7c53b091004cce062c6e03d___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_665d6f33f7c53b091004cce062c6e03d_::operator()((__int64 **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
