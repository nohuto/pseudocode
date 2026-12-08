/*
 * XREFs of RaUnitPowerIrp
 * Callers:
 *     RaDriverPowerIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidUnitSetPowerIrp
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 *     WPP_SF_qq
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitPowerIrp(PVOID Context, PIRP Irp)
{
  signed int v4; // eax
  int MinorFunction; // ebp
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v9; // r8d
  __int64 v10; // [rsp+28h] [rbp-20h]

  v4 = RaUnitAcquireRemoveLock((__int64)Context, (__int64)Irp, 1);
  if ( v4 < 0 )
  {
    Irp->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(Irp, 0, v4);
  }
  else
  {
    MinorFunction = Irp->Tail.Overlay.CurrentStackLocation->MinorFunction;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x2Du,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        Context,
        Irp,
        Irp->Tail.Overlay.CurrentStackLocation->MinorFunction);
    }
    if ( MinorFunction == 2 )
    {
      v6 = RaidUnitSetPowerIrp(Context, Irp);
    }
    else
    {
      if ( MinorFunction == 3 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->Logger,
            0x2Fu,
            (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
            Context,
            Irp);
        }
        v9 = 0;
      }
      else
      {
        v9 = -1073741637;
      }
      v6 = RaidCompleteRequestEx(Irp, 0, v9);
    }
    v7 = v6;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v10) = MinorFunction;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0x2Eu,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        Context,
        Irp,
        v10,
        v6);
    }
    RaUnitReleaseRemoveLock((__int64)Context);
    return v7;
  }
}
