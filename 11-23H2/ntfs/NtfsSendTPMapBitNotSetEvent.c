/*
 * XREFs of NtfsSendTPMapBitNotSetEvent @ 0x1C02070F0
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned int v4; // ebx
  EVENT_DESCRIPTOR v6; // xmm0
  USHORT Length; // ax
  int v8; // ecx
  char v9; // [rsp+30h] [rbp-D8h]
  _BYTE v10[3]; // [rsp+31h] [rbp-D7h] BYREF
  _WORD v11[2]; // [rsp+34h] [rbp-D4h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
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
  v15 = a1;
  v14 = a2;
  v4 = 0;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v11[0] = 0;
  v9 = 0;
  v10[0] = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      v9 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      if ( (_BYTE)v35 )
        v6 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
      else
        v6 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET;
      EventDescriptor = v6;
      NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v10);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v18 = Length;
      v19 = 0;
      v20 = v11;
      v21 = 2LL;
      v8 = *(unsigned __int16 *)(a2 + 7936);
      v22 = *(_QWORD *)(a2 + 7944);
      v23 = v8;
      v24 = 0;
      v25 = v11;
      v26 = 2LL;
      va_copy(v27, va);
      v28 = 8LL;
      va_copy(v29, va1);
      v30 = 8LL;
      v12 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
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
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0x46189u);
      }
    }
    if ( v9 )
      NtfsReleaseVcb(a1, a2);
    if ( v10[0] )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x4612Eu);
    return 3221225480LL;
  }
}
