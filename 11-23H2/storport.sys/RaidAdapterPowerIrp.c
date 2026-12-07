/*
 * XREFs of RaidAdapterPowerIrp
 * Callers:
 *     RaDriverPowerIrp
 * Callees:
 *     RaForwardIrp
 *     RaidAcquireAdapterRemoveLock
 *     RaidAdapterQueryPowerIrp
 *     RaidAdapterSetPowerIrp
 *     RaidCompleteRequestEx
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterPowerIrp(__int64 a1, _IRP *a2)
{
  signed int v4; // eax
  __int64 v5; // r8
  int MinorFunction; // ebp
  NTSTATUS PowerIrp; // eax
  unsigned __int32 v8; // ebx
  _DEVICE_OBJECT *v10; // rbx
  __int64 v11; // [rsp+28h] [rbp-20h]

  v4 = RaidAcquireAdapterRemoveLock(a1);
  if ( v4 < 0 )
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, v4);
  }
  else
  {
    MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        a1,
        a2,
        a2->Tail.Overlay.CurrentStackLocation->MinorFunction);
    }
    if ( MinorFunction == 2 )
    {
      PowerIrp = RaidAdapterSetPowerIrp(a1, a2, v5);
    }
    else if ( MinorFunction == 3 )
    {
      PowerIrp = RaidAdapterQueryPowerIrp(a1, a2, v5);
    }
    else
    {
      v10 = *(_DEVICE_OBJECT **)(a1 + 24);
      PoStartNextPowerIrp(a2);
      PowerIrp = RaForwardIrp(v10, a2);
    }
    v8 = PowerIrp;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v11) = MinorFunction;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        a1,
        a2,
        v11,
        PowerIrp);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 296));
    return v8;
  }
}
