/*
 * XREFs of RaidAdapterMiniportProcessServiceRequest
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidCompleteRequestEx
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterMiniportProcessServiceRequest(__int64 a1, _IRP *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  unsigned int LowPart; // ebp
  unsigned int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v4 = a1 + 336;
  if ( v4
    && (v5 = *(_QWORD *)(v4 + 232)) != 0
    && !*(_BYTE *)(a1 + 4306)
    && (*(_BYTE *)(v4 + 248) & 4) != 0
    && *(_QWORD *)(v5 + 144) )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    (*(void (__fastcall **)(__int64))(v5 + 144))(*(_QWORD *)(v4 + 240) + 16LL);
    return 259;
  }
  else
  {
    LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v6 = RaidCompleteRequestEx(a2, 0, 0xC00000BB);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 296));
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v10 = v6;
      v9 = LowPart;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0x20u,
        (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
        a1,
        a2,
        v9,
        v10);
    }
  }
  return v6;
}
