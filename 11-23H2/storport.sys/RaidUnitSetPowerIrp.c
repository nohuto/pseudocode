/*
 * XREFs of RaidUnitSetPowerIrp
 * Callers:
 *     RaUnitPowerIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitSetSystemPowerIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidUnitSetPowerIrp(PVOID Context, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Options; // r14d
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v10; // [rsp+28h] [rbp-20h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart <= 6 )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x31u,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        Context,
        Irp,
        CurrentStackLocation->Parameters.Create.Options);
    }
    if ( Options )
    {
      if ( Options != 1 )
      {
        v8 = -1073741823;
        goto LABEL_8;
      }
      v7 = RaidUnitSetDevicePowerIrp(Context, Irp);
    }
    else
    {
      v7 = RaidUnitSetSystemPowerIrp((__int64)Context, Irp, a3);
    }
    v8 = v7;
LABEL_8:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v10) = Options;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0x32u,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        Context,
        Irp,
        v10,
        v8);
    }
    return v8;
  }
  v8 = RaidCompleteRequestEx(Irp, 0, 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x30u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      Context,
      Irp);
  }
  return v8;
}
