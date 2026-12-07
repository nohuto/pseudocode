/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_39c05a2d08f91a104f18850ee37f7c9d___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_39c05a2d08f91a104f18850ee37f7c9d_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_39c05a2d08f91a104f18850ee37f7c9d___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_39c05a2d08f91a104f18850ee37f7c9d_::operator()((_QWORD *)(a1 + 16));
  **(_DWORD **)(a1 + 32) = result;
  return result;
}
