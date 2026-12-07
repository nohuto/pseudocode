/*
 * XREFs of RaUnitRemoveDeviceIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidUnitReenablePendingTimer
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitDisableDeviceIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaUnitRemoveDeviceIrp(__int64 a1, _IRP *a2)
{
  unsigned int v4; // esi
  int v6; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1, a2);
  }
  if ( *(_DWORD *)(a1 + 48) == 6 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1, a2);
    }
    return RaidCompleteRequestEx(a2, 0, 0xC000000E);
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 448) & 0x20) == 0 )
    {
      RaUnitDeregisterFromIdleDetection(a1);
    }
    if ( (*(_BYTE *)(a1 + 448) & 4) != 0 )
    {
      v4 = RaUnitDisableDeviceIrp(a1, a2);
      RaidUnitReenablePendingTimer(a1, 0);
    }
    else
    {
      v4 = RaUnitDeleteDeviceIrp(a1, a2);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v6 = v4;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        a1,
        a2,
        v6);
    }
    return v4;
  }
}
