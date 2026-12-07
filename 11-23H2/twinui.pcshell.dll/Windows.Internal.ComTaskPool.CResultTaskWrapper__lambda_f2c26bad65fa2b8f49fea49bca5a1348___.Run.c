/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f2c26bad65fa2b8f49fea49bca5a1348___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f2c26bad65fa2b8f49fea49bca5a1348_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f2c26bad65fa2b8f49fea49bca5a1348___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_f2c26bad65fa2b8f49fea49bca5a1348_::operator()((UwpWindowWrapperBase **)(a1 + 16));
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
