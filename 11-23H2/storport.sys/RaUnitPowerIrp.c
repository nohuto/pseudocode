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

__int64 __fastcall RaUnitPowerIrp(PVOID Context, PIRP Irp, __int64 a3)
{
  signed int v5; // eax
  __int64 v6; // r8
  int MinorFunction; // ebp
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v11; // r8d
  __int64 v12; // [rsp+28h] [rbp-20h]

  LOBYTE(a3) = 1;
  v5 = RaUnitAcquireRemoveLock((__int64)Context, (__int64)Irp, a3);
  if ( v5 < 0 )
  {
    Irp->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(Irp, 0, v5);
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
      v8 = RaidUnitSetPowerIrp(Context, Irp, v6);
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
        v11 = 0;
      }
      else
      {
        v11 = -1073741637;
      }
      v8 = RaidCompleteRequestEx(Irp, 0, v11);
    }
    v9 = v8;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v12) = MinorFunction;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0x2Eu,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        Context,
        Irp,
        v12,
        v8);
    }
    RaUnitReleaseRemoveLock((__int64)Context);
    return v9;
  }
}
