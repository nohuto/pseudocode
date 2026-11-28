/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C024786C
 * Callers:
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C0057940 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0267E70 (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned __int8 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int16 v9; // di
  __int64 v10; // r12
  unsigned __int16 v11; // di
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  PVOID v14; // r15
  __int64 v15; // [rsp+20h] [rbp-59h]
  _BYTE v16[8]; // [rsp+60h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-11h] BYREF
  const GUID *v18; // [rsp+78h] [rbp-1h]
  __int128 v19; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  if ( *(_DWORD *)(a2 + 280) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    NtfsSendBeginDismountEvent(a1, a2, v4, 4);
  }
  NtfsFlushVolume((_DWORD *)a1, a2, (8 * v5) | 6);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 248);
    v16[0] = 0;
    v9 = 0;
    v10 = 0LL;
    v19 = 0LL;
    *(_OWORD *)P = 0LL;
    if ( v8 )
    {
      v11 = *(_WORD *)(v8 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
        v11 = 0;
      v9 = v11 >> 1;
      v10 = v8 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v7, v6)) != 0LL )
    {
      v13 = *ActivityIdThread;
      v18 = (const GUID *)&v19;
      v19 = v13;
    }
    else
    {
      v18 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)P, v16);
    v14 = P[1];
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000000) != 0 )
    {
      LOWORD(v15) = *(_WORD *)(a2 + 7920) >> 1;
      McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        (unsigned __int16)v15,
        v18,
        a2,
        v15,
        *(_QWORD *)(a2 + 7928),
        a2 + 7856,
        LOWORD(P[0]) >> 1,
        P[1],
        v9,
        v10);
    }
    if ( v16[0] )
      ExFreePoolWithTag(v14, 0);
  }
  if ( v5 )
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 4, 0LL);
}
