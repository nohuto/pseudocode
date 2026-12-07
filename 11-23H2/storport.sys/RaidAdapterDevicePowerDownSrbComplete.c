/*
 * XREFs of RaidAdapterDevicePowerDownSrbComplete
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterDevicePowerstopAdapter
 *     WPP_SF_qqD
 */

NTSTATUS __fastcall RaidAdapterDevicePowerDownSrbComplete(__int64 a1)
{
  _IRP *v1; // rdi
  __int64 v2; // rbx
  int Status; // [rsp+28h] [rbp-10h]

  v1 = *(_IRP **)(a1 + 160);
  v2 = *(_QWORD *)(a1 + 216);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    Status = v1->IoStatus.Status;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x16u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      v2,
      v1,
      Status);
  }
  *(_WORD *)(v2 + 4496) = 0;
  return RaidAdapterDevicePowerstopAdapter(v1, v2);
}
