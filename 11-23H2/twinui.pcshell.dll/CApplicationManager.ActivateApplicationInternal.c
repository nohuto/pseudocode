/*
 * XREFs of ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?ActivateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4IAM_ACTIVATE_APPLICATION_OPTION@@@Z
 * Callees:
 *     ?_AttemptPendingActivationTracking@CApplicationManager@@AEAAXPEAUHWND__@@PEAUIImmersiveApplication@@@Z
 *     ?_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@PEAPEAUHWND__@@@Z
 *     ?GetLastActiveVisiblePopupOrSelf@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationManager::ActivateApplicationInternal(
        __int64 a1,
        unsigned int a2,
        struct IImmersiveApplication *a3)
{
  int v6; // ebx
  HWND v7; // rdx
  CApplicationManagerUtility *LastActiveVisiblePopupOrSelf; // rdi
  HWND hWnd; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = CApplicationManager::_PrepareAppForActivation((CApplicationManager *)(a1 - 240), a2, (__int64)a3, &hWnd);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v6 >= 0 )
  {
    LastActiveVisiblePopupOrSelf = CApplicationManagerUtility::GetLastActiveVisiblePopupOrSelf(
                                     (CApplicationManagerUtility *)hWnd,
                                     v7);
    if ( SetForegroundWindow((HWND)LastActiveVisiblePopupOrSelf) )
    {
      v6 = 0;
      if ( IsIconic(hWnd) )
      {
        SwitchToThisWindow(hWnd, 1);
      }
      if ( !(unsigned int)IsShellFrameWindow((__int64)LastActiveVisiblePopupOrSelf) )
      {
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        CApplicationManager::_AttemptPendingActivationTracking(
          (CApplicationManager *)(a1 - 240),
          (HWND)LastActiveVisiblePopupOrSelf,
          a3);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      }
      (*(void (__fastcall **)(PVOID, CApplicationManagerUtility *, __int64))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[18].Ptr
                                                                           + 24LL))(
        CApplicationManagerUtility::g_pIAMGlobals[18].Ptr,
        LastActiveVisiblePopupOrSelf,
        3LL);
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)v6;
}
