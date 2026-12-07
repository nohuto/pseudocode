/*
 * XREFs of ShouldWindowBeConsideredForRecovery
 * Callers:
 *     RecoverWindowsProc
 * Callees:
 *     ?IsClassicApplication@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4ZBID@@@Z
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 */

char __fastcall ShouldWindowBeConsideredForRecovery(HWND a1, __int64 a2)
{
  char v3; // di
  int *v5; // rsi
  HWND v6; // rdx
  HWND v7; // rdx
  HWND v8; // rdx
  HWND v9; // rdx
  CApplicationManagerUtility *v10; // rcx
  HWND v11; // rdx

  *(_QWORD *)a2 = a1;
  if ( !IsWindowVisible(a1) )
  {
    return 0;
  }
  v5 = (int *)(a2 + 8);
  if ( !(unsigned int)GetWindowBand(*(_QWORD *)a2, a2 + 8) )
  {
    return 0;
  }
  v3 = 1;
  if ( (*v5 == 1 || *v5 == 8) && *v5 != 1 )
  {
    if ( CApplicationManagerUtility::IsOwnedWindow(*(CApplicationManagerUtility **)a2, v6)
      || !CApplicationManagerUtility::IsTrayWindowStyleCheck(*(CApplicationManagerUtility **)a2, v11) )
    {
      v3 = 0;
    }
    goto LABEL_13;
  }
  if ( !CApplicationManagerUtility::IsClassicApplication(*(ShellManagedWindowHelper **)a2, *v5) )
  {
    return 0;
  }
  if ( CApplicationManagerUtility::IsForcedAppWindow(*(CApplicationManagerUtility **)a2, v7) )
  {
LABEL_13:
    *(_BYTE *)(a2 + 12) = 0;
    return v3;
  }
  if ( CApplicationManagerUtility::IsOwnedWindow(*(CApplicationManagerUtility **)a2, v8) )
  {
    *(_BYTE *)(a2 + 12) = 1;
  }
  else
  {
    v10 = *(CApplicationManagerUtility **)a2;
    *(_BYTE *)(a2 + 12) = 0;
    return CApplicationManagerUtility::IsTrayWindowStyleCheck(v10, v9);
  }
  return v3;
}
