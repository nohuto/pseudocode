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

__int64 __fastcall RaidUnitSetSystemPowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 LowPart; // rax
  unsigned int EaLength; // edx
  POWER_STATE v8; // ebx
  bool v9; // cl
  REQUEST_POWER_COMPLETE *v10; // rsi
  void *Context; // r14
  NTSTATUS v12; // eax
  unsigned int v13; // r14d
  signed int v14; // esi
  __int64 v16; // [rsp+28h] [rbp-10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v8.SystemState = (_SYSTEM_POWER_STATE)DeviceStateTable[LowPart];
  v9 = (_DWORD)LowPart != 1 && *(_DWORD *)(a1 + 488) < (int)LowPart;
  *(_BYTE *)(a1 + 500) = v9;
  *(_DWORD *)(a1 + 488) = LowPart;
  *(_DWORD *)(a1 + 496) = EaLength;
  if ( v9 )
  {
    if ( (_DWORD)LowPart == 5 )
    {
      StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged(a1);
    }
    v10 = RaidUnitSetDevicePowerCompletionRoutine;
    Context = a2;
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  else
  {
    v10 = (REQUEST_POWER_COMPLETE *)RaidUnitDeviceStackPowerUpCompletion;
    Context = (void *)a1;
  }
  LOBYTE(a3) = 1;
  RaUnitAcquireRemoveLock(a1, (__int64)a2, a3);
  v12 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 8), 2u, v8, v10, Context, 0LL);
  v13 = 259;
  v14 = v12;
  if ( v12 == STATUS_PENDING )
  {
    if ( v8.SystemState == PowerSystemWorking )
    {
      *(_BYTE *)(a1 + 448) |= 0x80u;
    }
    else
    {
      *(_BYTE *)(a1 + 449) |= 1u;
    }
    v14 = 0;
  }
  if ( !*(_BYTE *)(a1 + 500) || v14 < 0 )
  {
    RaUnitReleaseRemoveLock(a1);
    v13 = RaidCompleteRequestEx(a2, 0, v14);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v16) = v13;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x3Au,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      a1,
      a2,
      v16);
  }
  return v13;
}
