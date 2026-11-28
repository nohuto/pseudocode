/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1C015CF70
 * Callers:
 *     ShimIpDiscardV4 @ 0x1C0046FEC (ShimIpDiscardV4.c)
 *     ShimIpDiscardV6 @ 0x1C004725C (ShimIpDiscardV6.c)
 *     WfpInTransportShimV6Discard @ 0x1C005C848 (WfpInTransportShimV6Discard.c)
 *     ShimIpForwardDiscard @ 0x1C015D394 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0161FF0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C01631E8 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C0062990 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0160AB4 (IndicateVetoAudit.c)
 */

void __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  int v7; // eax
  __int64 v11; // r10
  _DWORD v12[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v7 = 0;
  v11 = 0LL;
  if ( a4 )
    v11 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v12[0] = 2;
  if ( a7 == 4 )
    v7 = 4;
  v12[1] = v7;
  v13 = a6;
  IndicateDropAudit(a1, a2, a3, v12, v11);
  if ( (a5 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a2, a3, v12);
}
