/*
 * XREFs of ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WinRtPlacementToFlyoutPlacement(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( !v2 )
      {
        return 2LL;
      }
      v3 = v2 - 1;
      if ( !v3 )
      {
        return 3LL;
      }
      if ( v3 == 1 )
      {
        return 4LL;
      }
    }
  }
  return 1LL;
}
