/*
 * XREFs of ShimIndicateDiscard @ 0x1C001C168
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     ShimIpDiscardV4 @ 0x1C0039F38 (ShimIpDiscardV4.c)
 *     ShimIpDiscardV6 @ 0x1C003C620 (ShimIpDiscardV6.c)
 *     WfpInTransportShimV6Discard @ 0x1C008B178 (WfpInTransportShimV6Discard.c)
 *     ShimIpForwardDiscard @ 0x1C014C0F8 (ShimIpForwardDiscard.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C00190A0 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 */

__int64 __fastcall ShimIndicateDiscard(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        int *a6,
        int a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 v14; // rax
  _OWORD *v16; // rax
  __int64 v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rax
  _DWORD v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+60h] [rbp-A0h]
  _OWORD v35[41]; // [rsp+70h] [rbp-90h] BYREF

  v30[1] = 0;
  v33 = 0LL;
  v34 = 0;
  memset(v35, 0, sizeof(v35));
  if ( a5 )
    v14 = *(_QWORD *)(a5 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v14 = *(_QWORD *)(a4 + 504);
  IndicateDropAudit(a1, (__int64)a3, a4, a6, v14);
  if ( (a7 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a3, v35, a6);
  if ( (unsigned int)KfdIsLayerEmpty(a2) )
    return 4097LL;
  v31 = 0LL;
  v30[0] = 4097;
  v32 = 0LL;
  if ( a4 )
  {
    *(_DWORD *)(a4 + 4) &= ~1u;
    v16 = v35;
    v17 = 5LL;
    do
    {
      v18 = *(_OWORD *)(a4 + 16);
      *v16 = *(_OWORD *)a4;
      v19 = *(_OWORD *)(a4 + 32);
      v16[1] = v18;
      v20 = *(_OWORD *)(a4 + 48);
      v16[2] = v19;
      v21 = *(_OWORD *)(a4 + 64);
      v16[3] = v20;
      v22 = *(_OWORD *)(a4 + 80);
      v16[4] = v21;
      v23 = *(_OWORD *)(a4 + 96);
      v16[5] = v22;
      v24 = *(_OWORD *)(a4 + 112);
      a4 += 128LL;
      v16[6] = v23;
      v16 += 8;
      *(v16 - 1) = v24;
      --v17;
    }
    while ( v17 );
    *v16 = *(_OWORD *)a4;
  }
  v25 = *(_OWORD *)a6;
  LODWORD(v35[0]) |= 1u;
  v35[1] = v25;
  *a3 = a2;
  v26 = KfdClassify(a2, a3, v35, a5, 0LL, v30);
  if ( v26 )
  {
    v29 = WfpReportSysErrorAsNtStatus(v27, "KfdClassify", v26);
    v28 = v30[0];
    if ( v29 )
      v28 = 4097;
  }
  else
  {
    v28 = v30[0];
  }
  *a8 = HIDWORD(v33);
  if ( a9 )
    *a9 = v32;
  if ( a10 )
    *a10 = v34;
  return v28;
}
