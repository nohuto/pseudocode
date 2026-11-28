/*
 * XREFs of NtfsSendTPMapBitNotSetEvent @ 0x1C01FDB9C
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  EVENT_DESCRIPTOR v7; // xmm0
  USHORT Length; // ax
  int v9; // ecx
  char v10; // [rsp+30h] [rbp-D8h]
  _BYTE v11[3]; // [rsp+31h] [rbp-D7h] BYREF
  _WORD v12[2]; // [rsp+34h] [rbp-D4h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+78h] [rbp-90h]
  int v19; // [rsp+7Ch] [rbp-8Ch]
  _WORD *v20; // [rsp+80h] [rbp-88h]
  __int64 v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+98h] [rbp-70h]
  int v24; // [rsp+9Ch] [rbp-6Ch]
  _WORD *v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h]
  va_list v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  va_list v29; // [rsp+C0h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+120h] [rbp+18h] BYREF
  va_list va; // [rsp+120h] [rbp+18h]
  __int64 v33; // [rsp+128h] [rbp+20h] BYREF
  va_list va1; // [rsp+128h] [rbp+20h]
  __int64 v35; // [rsp+130h] [rbp+28h]
  va_list va2; // [rsp+138h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v31 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v33 = va_arg(va2, _QWORD);
  v35 = va_arg(va2, _QWORD);
  v15 = a2;
  v4 = 0;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v12[0] = 0;
  v10 = 0;
  v11[0] = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      v10 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      if ( (_BYTE)v35 )
        v7 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
      else
        v7 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET;
      EventDescriptor = v7;
      NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v11);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v18 = Length;
      v19 = 0;
      v20 = v12;
      v21 = 2LL;
      v9 = *(unsigned __int16 *)(a2 + 7920);
      v22 = *(_QWORD *)(a2 + 7928);
      v23 = v9;
      v24 = 0;
      v25 = v12;
      v26 = 2LL;
      va_copy(v27, va);
      v28 = 8LL;
      va_copy(v29, va1);
      v30 = 8LL;
      v13 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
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
        NtfsStatusTraceAndDebugInternal(0LL, v13, 0x45FBDu);
      }
    }
    if ( v10 )
      NtfsReleaseVcb(v6, a2);
    if ( v11[0] )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x45F62u);
    return 3221225480LL;
  }
}
