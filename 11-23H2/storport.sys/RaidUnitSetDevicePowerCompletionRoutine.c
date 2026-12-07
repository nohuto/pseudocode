/*
 * XREFs of RaidUnitSetDevicePowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPoFxIdleComponent
 *     RaidCompleteRequestEx
 *     RaUnitReleaseRemoveLock
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

void __fastcall RaidUnitSetDevicePowerCompletionRoutine(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  void *DeviceExtension; // rbx
  int v7; // esi
  int v8; // [rsp+28h] [rbp-10h]

  DeviceExtension = DeviceObject->DeviceExtension;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x38u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      DeviceExtension,
      Context);
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 4896LL)
    && _InterlockedCompareExchange((volatile signed __int32 *)DeviceExtension + 878, 0, 1) == 1 )
  {
    RaidAdapterPoFxIdleComponent(*((_QWORD *)DeviceExtension + 3), 0, 0);
  }
  *((_BYTE *)DeviceExtension + 449) &= ~1u;
  v7 = RaidCompleteRequestEx(Context, 0, IoStatus->Status);
  RaUnitReleaseRemoveLock((__int64)DeviceExtension);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v8 = v7;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x39u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      DeviceExtension,
      Context,
      v8);
  }
}
