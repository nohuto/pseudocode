/*
 * XREFs of RaidAdapterQuerySystemPowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterQuerySystemPowerCompletionRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  NTSTATUS v4; // ebx
  __int64 v6; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, v2, a2);
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  v4 = *(_DWORD *)(a2 + 48);
  if ( v4 < 0
    || (v4 = PoRequestPowerIrp(
               *(PDEVICE_OBJECT *)(v2 + 8),
               3u,
               DeviceStateTable[*(int *)(*(_QWORD *)(a2 + 184) + 24LL)],
               RaidAdapterQueryDevicePowerCompletionRoutine,
               (PVOID)a2,
               0LL),
        v4 < 0) )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 296));
  }
  else
  {
    v4 = STATUS_MORE_PROCESSING_REQUIRED;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v6) = v4;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, v2, a2, v6);
  }
  return (unsigned int)v4;
}
