/*
 * XREFs of RaidAdapterDevicePowerstopAdapter
 * Callers:
 *     RaidAdapterDevicePowerDownSrbComplete
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     RaidAdapterClearCryptoKeyTable
 *     RaidAdapterStop
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

NTSTATUS __fastcall RaidAdapterDevicePowerstopAdapter(PIRP Irp, __int64 a2)
{
  unsigned int LowPart; // esi
  _DEVICE_OBJECT *v5; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v7; // rax
  NTSTATUS result; // eax
  NTSTATUS v9; // [rsp+28h] [rbp-20h]
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&Parameters.Version = 0LL;
  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, a2, Irp);
  }
  RaidAdapterStop(a2);
  v5 = *(_DEVICE_OBJECT **)(a2 + 8);
  *(_DWORD *)(a2 + 308) = LowPart;
  PoSetPowerState(v5, DevicePowerState, (POWER_STATE)LowPart);
  if ( *(_DWORD *)(a2 + 96) && *(_QWORD *)(a2 + 4952) )
  {
    StorUpdateCrashDumpPowerReady(a2);
  }
  if ( *(_QWORD *)(a2 + 5544) && Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.EaLength == 3 )
  {
    RaidAdapterClearCryptoKeyTable(a2);
  }
  if ( (*(_BYTE *)(a2 + 109) & 1) != 0 )
  {
    Parameters.Version = *(_DWORD *)(a2 + 740);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a2 + 728);
    IoReportInterruptInactive(&Parameters);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v7 = Irp->Tail.Overlay.CurrentStackLocation;
  v7[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RaidAdapterPowerDownDeviceCompletion;
  v7[-1].Context = 0LL;
  v7[-1].Control = -32;
  result = PoCallDriver(*(PDEVICE_OBJECT *)(a2 + 24), Irp);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v9 = result;
    return WPP_SF_qqD(
             WPP_GLOBAL_Control->Logger,
             0x15u,
             (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
             a2,
             Irp,
             v9);
  }
  return result;
}
