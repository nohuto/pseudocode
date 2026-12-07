/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z
 * Callees:
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z
 */

const struct Windows::UI::Immersive::CConstraint *__fastcall CDevicePickerExperienceManager::_CalculatePopupRect(
        const struct Windows::UI::Immersive::CConstraint *a1,
        LONG *a2,
        int a3,
        HWND a4)
{
  HMONITOR v8; // rax
  unsigned int v9; // eax
  unsigned __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  tagRECT v12[2]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0x19F00000190LL;
  v8 = MonitorFromWindow(a4, 2u);
  if ( v8 && (int)GetScaleFactorForMonitor((__int64)v8, (__int64)&v13) >= 0 )
  {
    LODWORD(v11) = (int)(400 * v13) / 100;
    HIDWORD(v11) = (int)(415 * v13) / 100;
  }
  Windows::UI::Immersive::ConstraintFromWindow(v12, a4);
  v9 = WinRtPlacementToFlyoutPlacement(a3);
  Windows::UI::Immersive::QueryRelativePosition(a1, v12, &v11, a2, v9, &v13);
  return a1;
}
