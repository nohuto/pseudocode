/*
 * XREFs of RaidAdapterSetDevicePowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidCompleteRequestEx
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterSetDevicePowerCompletionRoutine(__int64 a1, __int64 a2, int a3, _IRP *a4, unsigned int *a5)
{
  __int64 v5; // rbx
  int v7; // esi

  v5 = *(_QWORD *)(a1 + 64);
  if ( a3 == 1 )
  {
    *(_BYTE *)(v5 + 107) &= ~2u;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, v5, a4);
    }
    *(_BYTE *)(v5 + 107) &= ~4u;
    v7 = RaidCompleteRequestEx(a4, 0, *a5);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 296));
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x2Au,
        (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
        v5,
        a4,
        v7);
    }
  }
}
