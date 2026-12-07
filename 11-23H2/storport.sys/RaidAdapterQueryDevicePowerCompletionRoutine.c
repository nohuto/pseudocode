/*
 * XREFs of RaidAdapterQueryDevicePowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidCompleteRequestEx
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterQueryDevicePowerCompletionRoutine(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *DeviceExtension; // rdi
  int v7; // esi
  int v8; // [rsp+28h] [rbp-10h]

  DeviceExtension = (PEX_RUNDOWN_REF_CACHE_AWARE *)DeviceObject->DeviceExtension;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x25u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      DeviceExtension,
      Context);
  }
  v7 = RaidCompleteRequestEx(Context, 0, IoStatus->Status);
  ExReleaseRundownProtectionCacheAware(DeviceExtension[37]);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v8 = v7;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x26u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      DeviceExtension,
      Context,
      v8);
  }
}
