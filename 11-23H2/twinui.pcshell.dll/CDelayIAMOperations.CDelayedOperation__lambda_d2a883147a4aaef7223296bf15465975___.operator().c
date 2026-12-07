/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_d2a883147a4aaef7223296bf15465975___::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 */

void __fastcall CDelayIAMOperations::CDelayedOperation__lambda_d2a883147a4aaef7223296bf15465975___::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx

  if ( *(_BYTE *)(a1 + 32)
    || (*(_BYTE *)(a1 + 48) & 4) != 0
    || CApplicationManager::_ActivateIamSpecialWindow(*(CApplicationManager **)(a1 + 16), a2, a3, a4) >= 0 )
  {
    CApplicationManager::_PerformDesktopActivationCallouts(
      *(CApplicationManager **)(a1 + 16),
      *(struct IObjectArray **)(a1 + 24),
      *(_DWORD *)(a1 + 48));
  }
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    SetEvent(*(HANDLE *)(v5 + 8));
  }
}
