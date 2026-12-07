/*
 * XREFs of ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?EnsureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z
 *     ShouldWindowBeConsideredForRecovery
 * Callees:
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 */

char __fastcall CApplicationManagerUtility::IsTrayWindowStyleCheck(CApplicationManagerUtility *hWnd, HWND a2)
{
  char v3; // bl

  v3 = 0;
  if ( CApplicationManagerUtility::IsForcedAppWindow(hWnd, a2) || (GetWindowLongPtrW((HWND)hWnd, -20) & 0x8000080) == 0 )
  {
    return 1;
  }
  return v3;
}
