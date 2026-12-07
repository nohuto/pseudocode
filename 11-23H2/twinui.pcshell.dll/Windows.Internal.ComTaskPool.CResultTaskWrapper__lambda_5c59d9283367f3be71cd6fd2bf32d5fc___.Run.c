/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_5c59d9283367f3be71cd6fd2bf32d5fc___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5c59d9283367f3be71cd6fd2bf32d5fc_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_5c59d9283367f3be71cd6fd2bf32d5fc___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_5c59d9283367f3be71cd6fd2bf32d5fc_::operator()((_QWORD **)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
