/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 */

HWND __fastcall CDelayIAMOperations::CDelayedOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___::operator()(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  HWND result; // rax

  v1 = *(RTL_SRWLOCK **)(a1 + 24);
  result = GetForegroundWindow();
  if ( result == (HWND)v1 )
  {
    return (HWND)CApplicationManager::OnShellHookMessage(
                   (CApplicationManager *)(*(_QWORD *)(a1 + 16) + 160LL),
                   (HWND)0x13,
                   v1);
  }
  return result;
}
