/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_dd11dfcdb88fd6b586045c63ee127ae3___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_dd11dfcdb88fd6b586045c63ee127ae3_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_dd11dfcdb88fd6b586045c63ee127ae3___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 result; // rax

  result = lambda_dd11dfcdb88fd6b586045c63ee127ae3_::operator()(a1 + 16, a2, a3, a4);
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
