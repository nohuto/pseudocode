/*
 * XREFs of NtfsSendSdsCompactionEvent @ 0x1C025990C
 * Callers:
 *     NtfsSdsCompactionWorker @ 0x1C0259850 (NtfsSdsCompactionWorker.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  USHORT Length; // ax
  int v7; // ecx
  char v8; // [rsp+31h] [rbp-A7h]
  _BYTE v9[2]; // [rsp+32h] [rbp-A6h] BYREF
  _WORD v10[2]; // [rsp+34h] [rbp-A4h] BYREF
  __int16 v11; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-9Ch]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+50h] [rbp-88h]
  __int64 v15; // [rsp+58h] [rbp-80h]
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

  v15 = a1;
  v14 = a2;
  v4 = 0;
  DestinationString = 0LL;
  v10[0] = 0;
  v11 = 0;
  v8 = 0;
  v9[0] = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 4) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      v8 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
    {
      NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v9);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v17 = Length;
      v18 = 0;
      v19 = v10;
      v20 = 2LL;
      v7 = *(unsigned __int16 *)(a2 + 7936);
      v21 = *(_QWORD *)(a2 + 7944);
      v22 = v7;
      v23 = 0;
      v24 = v10;
      v25 = 2LL;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7408));
      v11 = *(_WORD *)(a2 + 7464);
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7408));
      v26 = &v11;
      v27 = 2LL;
      v12 = EtwWrite(
              NtfsGeneralEventProvider_Context[0],
              &NTFS_SDS_COMPACTION_REQUIRED,
              0LL,
              5u,
              (PEVENT_DATA_DESCRIPTOR)&UserData);
      v4 = v12;
      if ( NtfsStatusDebugFlags
        && v12 != 294
        && v12
        && v12 - 298 > 1
        && v12 < 0xFFFFFFED
        && v12 != -1073741608
        && v12 != -1073741802
        && v12 != -1073741807
        && v12 + 2147483643 > 1
        && v12 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1F232Au);
      }
    }
    if ( v8 )
      NtfsReleaseVcb(a1, a2);
    if ( v9[0] )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1F22D0u);
    return 3221225480LL;
  }
}
