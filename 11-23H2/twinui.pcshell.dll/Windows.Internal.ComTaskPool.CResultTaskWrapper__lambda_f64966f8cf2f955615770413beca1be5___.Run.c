/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f64966f8cf2f955615770413beca1be5___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f64966f8cf2f955615770413beca1be5_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f64966f8cf2f955615770413beca1be5___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_f64966f8cf2f955615770413beca1be5_::operator()((_QWORD *)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
