/*
 * XREFs of ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::OnDeviceElementSourceNotification(
        __int64 a1,
        int a2,
        wchar_t *a3)
{
  int v5; // edx
  int v6; // edx

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
            && WPP_GLOBAL_Control[2].Level >= 4u )
          {
            WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x12u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
          }
          AvailableMiracastDeviceEnumerator::HandlePairedMiracastDevicesEnumerationComplete((AvailableMiracastDeviceEnumerator *)(a1 - 8));
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
          && WPP_GLOBAL_Control[2].Level >= 4u )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control[2].Logger,
            0x11u,
            (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
            a3 + 8);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
          (AvailableMiracastDeviceEnumerator *)(a1 - 8),
          (struct DeviceDisplayItem *)a3);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_S(WPP_GLOBAL_Control[2].Logger, 0x10u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, a3 + 8);
      }
      AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        (AvailableMiracastDeviceEnumerator *)(a1 - 8),
        a3 + 8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_S(WPP_GLOBAL_Control[2].Logger, 0xFu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, a3 + 8);
    }
    AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
      (AvailableMiracastDeviceEnumerator *)(a1 - 8),
      a3);
  }
  return 0LL;
}
