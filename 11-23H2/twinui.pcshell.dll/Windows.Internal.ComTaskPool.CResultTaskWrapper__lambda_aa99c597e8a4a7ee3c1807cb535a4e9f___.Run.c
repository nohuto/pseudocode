/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_aa99c597e8a4a7ee3c1807cb535a4e9f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aa99c597e8a4a7ee3c1807cb535a4e9f_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_aa99c597e8a4a7ee3c1807cb535a4e9f___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_aa99c597e8a4a7ee3c1807cb535a4e9f_::operator()((_QWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
