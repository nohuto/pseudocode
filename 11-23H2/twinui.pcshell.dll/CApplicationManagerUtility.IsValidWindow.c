/*
 * XREFs of ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_ComputeApplicationId@CApplicationManager@@AEAAJPEAUHSHELL_DATA@1@@Z
 *     ?_QueryCloakedState@CTaskWindow@@AEAAXXZ
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?OnShellHookMessage@WindowEventDispatcher@@UEAAJ_K_J@Z
 *     CDelayIAMOperations::AddOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___
 *     CDelayIAMOperations::AddOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___
 *     CDelayIAMOperations::AddOperation__lambda_29ec6667bb9b961efe097a4c52975f79___
 *     CDelayIAMOperations::AddOperation__lambda_408d293201316df79a8620e012e4c791___
 *     CDelayIAMOperations::AddOperation__lambda_962fc89a5bac582bde0e3fc2d93f2aaa___
 *     CDelayIAMOperations::AddOperation__lambda_bb299bb733d931796faa9380238be063___
 *     CDelayIAMOperations::AddOperation__lambda_d2a883147a4aaef7223296bf15465975___
 *     CDelayIAMOperations::AddOperation__lambda_e23800a51333d84ae9bc1bc47017f9c2___
 * Callees:
 *     <none>
 */

bool __fastcall CApplicationManagerUtility::IsValidWindow(CApplicationManagerUtility *this, HWND a2)
{
  int v3; // eax
  char v4; // bl

  SetLastError(0);
  v3 = IsWindowInDestroy((__int64)this);
  v4 = 0;
  if ( !v3 )
  {
    return GetLastError() != 1400;
  }
  return v4;
}
