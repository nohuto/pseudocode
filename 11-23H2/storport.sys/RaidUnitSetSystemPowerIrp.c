/*
 * XREFs of RaidUnitSetSystemPowerIrp
 * Callers:
 *     RaidUnitSetPowerIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidUnitSetSystemPowerIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 LowPart; // rax
  unsigned int EaLength; // edx
  POWER_STATE v7; // ebx
  bool v8; // cl
  REQUEST_POWER_COMPLETE *v9; // rsi
  void *Context; // r14
  NTSTATUS v11; // eax
  unsigned int v12; // r14d
  signed int v13; // esi
  __int64 v15; // [rsp+28h] [rbp-10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v7.SystemState = (_SYSTEM_POWER_STATE)DeviceStateTable[LowPart];
  v8 = (_DWORD)LowPart != 1 && *(_DWORD *)(a1 + 488) < (int)LowPart;
  *(_BYTE *)(a1 + 500) = v8;
  *(_DWORD *)(a1 + 488) = LowPart;
  *(_DWORD *)(a1 + 496) = EaLength;
  if ( v8 )
  {
    if ( (_DWORD)LowPart == 5 )
    {
      StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged(a1);
    }
    v9 = (REQUEST_POWER_COMPLETE *)RaidUnitSetDevicePowerCompletionRoutine;
    Context = a2;
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  else
  {
    v9 = (REQUEST_POWER_COMPLETE *)RaidUnitDeviceStackPowerUpCompletion;
    Context = (void *)a1;
  }
  RaUnitAcquireRemoveLock(a1, (__int64)a2, 1);
  v11 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 8), 2u, v7, v9, Context, 0LL);
  v12 = 259;
  v13 = v11;
  if ( v11 == STATUS_PENDING )
  {
    if ( v7.SystemState == PowerSystemWorking )
    {
      *(_BYTE *)(a1 + 448) |= 0x80u;
    }
    else
    {
      *(_BYTE *)(a1 + 449) |= 1u;
    }
    v13 = 0;
  }
  if ( !*(_BYTE *)(a1 + 500) || v13 < 0 )
  {
    RaUnitReleaseRemoveLock(a1);
    v12 = RaidCompleteRequestEx(a2, 0, v13);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v15) = v12;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x3Au,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      a1,
      a2,
      v15);
  }
  return v12;
}
