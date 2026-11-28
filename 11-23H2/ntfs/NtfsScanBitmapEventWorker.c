/*
 * XREFs of NtfsScanBitmapEventWorker @ 0x1C01B5980
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17qdqd_EtwWriteTransfer @ 0x1C0034C0C (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17qdqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8B0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C01B5CE4 (NtfsSendCachedRunsStatEvent.c)
 */

void __fastcall NtfsScanBitmapEventWorker(__int64 a1, PVOID P)
{
  PVOID v2; // rbx
  __int64 v3; // r13
  __int64 v4; // r15
  _OWORD *ActivityIdThread; // rax
  int v6; // ecx
  __int64 v7; // rdi
  unsigned __int16 v8; // r12
  char v9[7]; // [rsp+D1h] [rbp-87h] BYREF
  _DWORD *v10; // [rsp+D8h] [rbp-80h]
  int v11; // [rsp+E0h] [rbp-78h]
  _UNICODE_STRING UnicodeString; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v13; // [rsp+F8h] [rbp-60h]
  __int64 v14; // [rsp+100h] [rbp-58h]
  PVOID v15; // [rsp+108h] [rbp-50h]
  const GUID *v16[3]; // [rsp+110h] [rbp-48h] BYREF

  v2 = P;
  v10 = P;
  v3 = a1;
  v14 = a1;
  v15 = P;
  v13 = *(_QWORD *)(a1 + 96);
  v4 = v13;
  memset(v16, 0, sizeof(v16));
  UnicodeString = 0LL;
  v9[0] = 0;
  LOBYTE(a1) = 0;
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    ActivityIdThread = *(_OWORD **)(v3 + 112);
    if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1)) != 0LL )
    {
      *(_OWORD *)&v16[1] = *ActivityIdThread;
      v16[0] = (const GUID *)&v16[1];
    }
    else
    {
      v16[0] = 0LL;
    }
    NtfsFillVcbVolumeGuid(v3);
    NtfsRepairGetVolumeId(v3, v13, 1, (__int64)&UnicodeString, v9);
    NtfsAcquireSharedVcb(v3, v4, 1);
    LOBYTE(a1) = 1;
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      {
        v6 = *(_DWORD *)(v4 + 6740);
        if ( (unsigned int)(v6 - 1) > 0x12 )
          v6 = 0;
        v11 = v6;
        v7 = *(_QWORD *)(v4 + 248);
        v8 = *(_WORD *)(v7 + 6);
        if ( v8 > 0x40u || (v8 & 1) != 0 )
          v8 = 0;
        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17qdqd_EtwWriteTransfer(
          *(unsigned __int16 *)(v4 + 6808) >> 1,
          *(unsigned __int16 *)(v4 + 6792) >> 1,
          v16[0],
          v4 + 7904,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v8 >> 1,
          v7 + 32,
          *(_WORD *)(v4 + 7936) >> 1,
          *(_QWORD *)(v4 + 7944),
          v4 + 7888,
          *(unsigned __int16 *)(v4 + 6744) >> 1,
          *(_QWORD *)(v4 + 6752),
          *(unsigned __int16 *)(v4 + 6760) >> 1,
          *(_QWORD *)(v4 + 6768),
          *(unsigned __int16 *)(v4 + 6776) >> 1,
          *(_QWORD *)(v4 + 6784),
          *(unsigned __int16 *)(v4 + 6792) >> 1,
          *(_QWORD *)(v4 + 6800),
          v11,
          *(unsigned __int16 *)(v4 + 6808) >> 1,
          *(_QWORD *)(v4 + 6816),
          *v10,
          v10[1],
          v10[2],
          v10[3]);
        v2 = v10;
      }
      NtfsSendCachedRunsStatEvent(v3, &UnicodeString);
      LOBYTE(a1) = 1;
    }
  }
  if ( (_BYTE)a1 )
    NtfsReleaseVcb(v3, v4);
  if ( v9[0] )
    RtlFreeUnicodeString(&UnicodeString);
  ExFreePoolWithTag(v2, 0);
}
