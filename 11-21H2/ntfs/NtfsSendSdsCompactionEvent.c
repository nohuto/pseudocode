/*
 * XREFs of NtfsSendSdsCompactionEvent @ 0x1C02520BC
 * Callers:
 *     NtfsSdsCompactionWorker @ 0x1C0252000 (NtfsSdsCompactionWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  USHORT Length; // ax
  int v8; // ecx
  char v9; // [rsp+31h] [rbp-A7h]
  _BYTE v10[2]; // [rsp+32h] [rbp-A6h] BYREF
  _WORD v11[2]; // [rsp+34h] [rbp-A4h] BYREF
  __int16 v12; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-9Ch]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  __int64 v15; // [rsp+50h] [rbp-88h]
  PWCH UserData; // [rsp+60h] [rbp-78h] BYREF
  int v17; // [rsp+68h] [rbp-70h]
  int v18; // [rsp+6Ch] [rbp-6Ch]
  _WORD *v19; // [rsp+70h] [rbp-68h]
  __int64 v20; // [rsp+78h] [rbp-60h]
  __int64 v21; // [rsp+80h] [rbp-58h]
  int v22; // [rsp+88h] [rbp-50h]
  int v23; // [rsp+8Ch] [rbp-4Ch]
  _WORD *v24; // [rsp+90h] [rbp-48h]
  __int64 v25; // [rsp+98h] [rbp-40h]
  __int16 *v26; // [rsp+A0h] [rbp-38h]
  __int64 v27; // [rsp+A8h] [rbp-30h]

  v15 = a2;
  v4 = 0;
  DestinationString = 0LL;
  v11[0] = 0;
  v12 = 0;
  v9 = 0;
  v10[0] = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 4) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      v9 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
    {
      NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v10);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v17 = Length;
      v18 = 0;
      v19 = v11;
      v20 = 2LL;
      v8 = *(unsigned __int16 *)(a2 + 7920);
      v21 = *(_QWORD *)(a2 + 7928);
      v22 = v8;
      v23 = 0;
      v24 = v11;
      v25 = 2LL;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7392));
      v12 = *(_WORD *)(a2 + 7448);
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7392));
      v26 = &v12;
      v27 = 2LL;
      v13 = EtwWrite(
              NtfsGeneralEventProvider_Context[0],
              &NTFS_SDS_COMPACTION_REQUIRED,
              0LL,
              5u,
              (PEVENT_DATA_DESCRIPTOR)&UserData);
      v4 = v13;
      if ( NtfsStatusDebugFlags
        && v13 != 294
        && v13
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 0x1F22EFu);
      }
    }
    if ( v9 )
      NtfsReleaseVcb(v6, a2);
    if ( v10[0] )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1F2295u);
    return 3221225480LL;
  }
}
