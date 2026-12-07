/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_b2fbff76c4d1ba4527abf8e3eed14512___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b2fbff76c4d1ba4527abf8e3eed14512_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_b2fbff76c4d1ba4527abf8e3eed14512___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_b2fbff76c4d1ba4527abf8e3eed14512_::operator()((__int64 *)(a1 + 16));
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
