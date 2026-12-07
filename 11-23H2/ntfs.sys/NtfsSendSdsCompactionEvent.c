/*
 * XREFs of NtfsSendSdsCompactionEvent
 * Callers:
 *     NtfsSdsCompactionWorker
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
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
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+50h] [rbp-88h]
  __int64 v15; // [rsp+58h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-78h] BYREF
  _WORD *v17; // [rsp+70h] [rbp-68h]
  __int64 v18; // [rsp+78h] [rbp-60h]
  __int64 v19; // [rsp+80h] [rbp-58h]
  int v20; // [rsp+88h] [rbp-50h]
  int v21; // [rsp+8Ch] [rbp-4Ch]
  _WORD *v22; // [rsp+90h] [rbp-48h]
  __int64 v23; // [rsp+98h] [rbp-40h]
  __int16 *v24; // [rsp+A0h] [rbp-38h]
  __int64 v25; // [rsp+A8h] [rbp-30h]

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
      UserData.Ptr = (ULONGLONG)DestinationString.Buffer;
      UserData.Size = Length;
      UserData.Reserved = 0;
      v17 = v10;
      v18 = 2LL;
      v7 = *(unsigned __int16 *)(a2 + 7936);
      v19 = *(_QWORD *)(a2 + 7944);
      v20 = v7;
      v21 = 0;
      v22 = v10;
      v23 = 2LL;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7408));
      v11 = *(_WORD *)(a2 + 7464);
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7408));
      v24 = &v11;
      v25 = 2LL;
      v12 = EtwWrite(NtfsGeneralEventProvider_Context[0], &NTFS_SDS_COMPACTION_REQUIRED, 0LL, 5u, &UserData);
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
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1F2356u);
      }
    }
    if ( v8 )
    {
      NtfsReleaseVcb(a1, a2);
    }
    if ( v9[0] )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1F22FCu);
    }
    return 3221225480LL;
  }
}
