/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_becb7a0f5be33e907c3255c2c0d87864___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_becb7a0f5be33e907c3255c2c0d87864_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_becb7a0f5be33e907c3255c2c0d87864___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_becb7a0f5be33e907c3255c2c0d87864_::operator()((unsigned int **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
