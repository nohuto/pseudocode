/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_bd77d7cce51347526cf0e3764f4bf785___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bd77d7cce51347526cf0e3764f4bf785_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_bd77d7cce51347526cf0e3764f4bf785___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_bd77d7cce51347526cf0e3764f4bf785_::operator()((_QWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
