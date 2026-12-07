/*
 * XREFs of StorPortAdapterPoFxWaitWakeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPoFxActivateComponent
 *     WPP_SF_d
 */

void __fastcall StorPortAdapterPoFxWaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // ebx
  __int64 v6; // rcx

  Status = IoStatus->Status;
  *(_QWORD *)(Context[612] + 72LL) = 0LL;
  v6 = Context[612];
  if ( v6
    && (*((_DWORD *)Context + 77) != 1 || (*((_BYTE *)Context + 107) & 4) != 0)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 24), 1, 0) )
  {
    RaidAdapterPoFxActivateComponent((__int64)Context, 0, 0);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, Status);
  }
}
