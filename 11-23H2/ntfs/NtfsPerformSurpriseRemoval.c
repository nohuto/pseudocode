/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C0250AD4
 * Callers:
 *     NtfsCommonPnp @ 0x1C0179398 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C0059CB4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8B0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BDE0 (NtfsSendBeginDismountEvent.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02753FC (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned __int8 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int16 v8; // di
  __int64 v9; // r12
  unsigned __int16 v10; // di
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  __int64 v13; // r9
  PVOID v14; // r15
  _BYTE v15[8]; // [rsp+60h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-11h] BYREF
  const GUID *v17; // [rsp+78h] [rbp-1h]
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF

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
  NtfsFlushVolume(a1, a2, (8 * v5) | 6);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 248);
    v15[0] = 0;
    v8 = 0;
    v9 = 0LL;
    v18 = 0LL;
    *(_OWORD *)P = 0LL;
    if ( v7 )
    {
      v10 = *(_WORD *)(v7 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
        v10 = 0;
      v8 = v10 >> 1;
      v9 = v7 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6)) != 0LL )
    {
      v12 = *ActivityIdThread;
      v17 = (const GUID *)&v18;
      v18 = v12;
    }
    else
    {
      v17 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)P, v15);
    v14 = P[1];
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000000) != 0 )
      McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        *(_WORD *)(a2 + 7936) >> 1,
        v17,
        v13,
        *(_WORD *)(a2 + 7936) >> 1,
        *(_QWORD *)(a2 + 7944),
        a2 + 7872,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        v8,
        v9);
    if ( v15[0] )
      ExFreePoolWithTag(v14, 0);
  }
  if ( v5 )
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 4, 0LL);
}
