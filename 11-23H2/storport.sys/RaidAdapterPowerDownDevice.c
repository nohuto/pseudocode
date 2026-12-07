/*
 * XREFs of RaidAdapterPowerDownDevice
 * Callers:
 *     RaidAdapterSetDevicePowerIrp
 * Callees:
 *     GatewayRegisterForEmptyNotification
 *     RaidAcquireAdapterRemoveLock
 *     RaidPauseAdapterQueue
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterPowerDownDevice(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // al
  int v6; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, a1, a2);
  }
  RaidAcquireAdapterRemoveLock(a1);
  RaidPauseAdapterQueue(a1);
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v4 = GatewayRegisterForEmptyNotification(
         *(_QWORD *)(a1 + 896),
         *(_QWORD *)(a1 + 8),
         a2,
         0LL,
         (void (__fastcall *)(__int64, __int64, __int64))RaidAdapterStopOnPowerdown);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v6 = v4;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, a1, a2, v6);
  }
  return 259LL;
}
