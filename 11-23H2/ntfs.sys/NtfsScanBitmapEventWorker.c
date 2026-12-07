/*
 * XREFs of NtfsScanBitmapEventWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17qdqd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsFillVcbVolumeGuid
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSendCachedRunsStatEvent
 */

void __fastcall NtfsScanBitmapEventWorker(__int64 a1, PVOID P)
{
  PVOID v2; // rbx
  __int64 v4; // r15
  char v5; // cl
  LPCGUID ActivityIdThread; // rax
  int v7; // ecx
  __int64 v8; // rdi
  unsigned __int16 v9; // r12
  _BYTE v10[7]; // [rsp+D1h] [rbp-87h] BYREF
  _DWORD *v11; // [rsp+D8h] [rbp-80h]
  int v12; // [rsp+E0h] [rbp-78h]
  UNICODE_STRING UnicodeString; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v14; // [rsp+F8h] [rbp-60h]
  __int64 v15; // [rsp+100h] [rbp-58h]
  PVOID v16; // [rsp+108h] [rbp-50h]
  const GUID *v17[3]; // [rsp+110h] [rbp-48h] BYREF

  v2 = P;
  v11 = P;
  v15 = a1;
  v16 = P;
  v14 = *(_QWORD *)(a1 + 96);
  v4 = v14;
  memset(v17, 0, sizeof(v17));
  UnicodeString = 0LL;
  v10[0] = 0;
  v5 = 0;
  if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
  {
    ActivityIdThread = *(LPCGUID *)(a1 + 112);
    if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
    {
      *(GUID *)&v17[1] = *ActivityIdThread;
      v17[0] = (const GUID *)&v17[1];
    }
    else
    {
      v17[0] = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, v14, 1, (__int64)&UnicodeString, v10);
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      {
        v7 = *(_DWORD *)(v4 + 6740);
        if ( (unsigned int)(v7 - 1) > 0x12 )
        {
          v7 = 0;
        }
        v12 = v7;
        v8 = *(_QWORD *)(v4 + 248);
        v9 = *(_WORD *)(v8 + 6);
        if ( v9 > 0x40u || (v9 & 1) != 0 )
        {
          v9 = 0;
        }
        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17qdqd_EtwWriteTransfer(
          *(unsigned __int16 *)(v4 + 6808) >> 1,
          *(unsigned __int16 *)(v4 + 6792) >> 1,
          v17[0],
          v4 + 7904,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v9 >> 1,
          v8 + 32,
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
          v12,
          *(unsigned __int16 *)(v4 + 6808) >> 1,
          *(_QWORD *)(v4 + 6816),
          *v11,
          v11[1],
          v11[2],
          v11[3]);
        v2 = v11;
      }
      NtfsSendCachedRunsStatEvent(a1, &UnicodeString.Length);
      v5 = 1;
    }
  }
  if ( v5 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( v10[0] )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  ExFreePoolWithTag(v2, 0);
}
