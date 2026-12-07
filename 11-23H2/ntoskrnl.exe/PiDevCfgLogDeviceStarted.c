/*
 * XREFs of PiDevCfgLogDeviceStarted
 * Callers:
 *     PpDevCfgTraceDeviceStart
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0zzjzzzdd_EtwWriteTransfer
 *     memset
 *     PiDevCfgQueryObjectProperties
 *     PipIsDevNodeDNStarted
 *     PnpGetLogString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 */

void __fastcall PiDevCfgLogDeviceStarted(__int64 a1)
{
  __int64 v2; // rdx
  wchar_t *Buffer; // rdx
  char v4; // r11
  wchar_t *v5; // r8
  __int64 v6; // r8
  wchar_t *v7; // r9
  int *v8; // rax
  __int64 v9; // rdx
  int *v10; // rax
  int *v11; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // r8
  const wchar_t *v14; // r9
  char v15; // r10
  unsigned __int16 Length; // cx
  unsigned int v17; // r9d
  __int64 v18; // r8
  unsigned __int16 v19; // cx
  unsigned int v20; // r9d
  wchar_t *v21; // r9
  int *LogString; // rax
  __int64 v23; // rdx
  int *v24; // rax
  int *v25; // rax
  const wchar_t *v26; // rdx
  __int64 v27; // rcx
  const wchar_t *v28; // r8
  const wchar_t *v29; // r9
  char v30; // r10
  wchar_t *v31; // r9
  int *v32; // rax
  __int64 v33; // rdx
  int *v34; // rax
  int *v35; // rax
  const wchar_t *v36; // rdx
  const wchar_t *v37; // r8
  const wchar_t *v38; // r9
  char v39; // r10
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v41; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v43; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v45[26]; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v43.Length = 0LL;
  v43.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v41.Length = 0LL;
  v41.Buffer = 0LL;
  v44 = 0LL;
  if ( (byte_140C0E20A & 0x18) == 0x18 )
  {
    memset(v45, 0, 0xC8uLL);
    HIDWORD(v45[8]) = 6;
    LODWORD(v45[6]) = 18;
    v45[0] = &DEVPKEY_Device_ClassGuid;
    LODWORD(v45[11]) = 18;
    v45[2] = &v44;
    HIDWORD(v45[13]) = 6;
    v45[5] = &DEVPKEY_Device_DriverInfPath;
    HIDWORD(v45[18]) = 6;
    v45[7] = &UnicodeString;
    v45[10] = &DEVPKEY_Device_Service;
    v45[12] = &v43;
    v45[15] = &DEVPKEY_Device_LowerFilters;
    v45[17] = &DestinationString;
    v45[20] = &DEVPKEY_Device_UpperFilters;
    v45[22] = &v41;
    HIDWORD(v45[23]) = 6;
    v2 = *(_QWORD *)(a1 + 48);
    LODWORD(v45[1]) = 13;
    LODWORD(v45[3]) = 16;
    LODWORD(v45[16]) = 8210;
    LODWORD(v45[21]) = 8210;
    if ( (int)PiDevCfgQueryObjectProperties(8210LL, v2, 1u, 0LL, (__int64)v45, 5u) >= 0 )
    {
      if ( SLODWORD(v45[4]) < 0 )
      {
        v44 = 0LL;
      }
      if ( SLODWORD(v45[9]) < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( SLODWORD(v45[14]) < 0 )
      {
        RtlInitUnicodeString(&v43, 0LL);
      }
      if ( SLODWORD(v45[19]) < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      if ( SLODWORD(v45[24]) < 0 )
      {
        RtlInitUnicodeString(&v41, 0LL);
      }
      Buffer = DestinationString.Buffer;
      v4 = 32;
      if ( DestinationString.Buffer )
      {
        Length = DestinationString.Length;
        if ( DestinationString.Length > 4u )
        {
          v17 = 0;
          if ( (unsigned __int64)DestinationString.Length >> 1 != 2 )
          {
            v18 = 0LL;
            do
            {
              if ( !Buffer[v18] )
              {
                Buffer[v18] = 32;
                Buffer = DestinationString.Buffer;
                Length = DestinationString.Length;
              }
              v18 = ++v17;
            }
            while ( v17 < ((unsigned __int64)Length >> 1) - 2 );
          }
          DestinationString.Length = Length - 2;
        }
      }
      v5 = v41.Buffer;
      if ( v41.Buffer )
      {
        v19 = v41.Length;
        if ( v41.Length > 4u )
        {
          v20 = 0;
          if ( (unsigned __int64)v41.Length >> 1 != 2 )
          {
            Buffer = 0LL;
            do
            {
              if ( !v5[(_QWORD)Buffer] )
              {
                v5[(_QWORD)Buffer] = 32;
                v5 = v41.Buffer;
                v19 = v41.Length;
              }
              Buffer = (wchar_t *)++v20;
            }
            while ( v20 < ((unsigned __int64)v19 >> 1) - 2 );
          }
          v41.Length = v19 - 2;
        }
      }
      v6 = *(unsigned int *)(a1 + 396);
      if ( (v6 & 0x6000) != 0 || (PipIsDevNodeDNStarted(a1), !(unsigned int)PipIsDevNodeDNStarted(a1)) )
      {
        if ( (v6 & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 14 )
        {
          if ( ((unsigned __int8)v4 & (unsigned __int8)byte_140C0E20A) != 0 )
          {
            v21 = L"null";
            if ( UnicodeString.Buffer )
            {
              v21 = UnicodeString.Buffer;
            }
            LogString = PnpGetLogString((__int64)&v41, Buffer, v6, v21);
            v24 = PnpGetLogString((__int64)&DestinationString, v23, LogString);
            v25 = PnpGetLogString((__int64)&v43, v24);
            McTemplateK0zzjzzzdd_EtwWriteTransfer(
              v27,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_RebootRequired,
              (__int64)v28,
              *(const wchar_t **)(a1 + 48),
              v29,
              (__int64)&v44,
              (const wchar_t *)v25,
              v26,
              v28,
              14,
              v30);
          }
        }
        else if ( (byte_140C0E20A & 0x10) != 0 )
        {
          v31 = L"null";
          if ( UnicodeString.Buffer )
          {
            v31 = UnicodeString.Buffer;
          }
          v32 = PnpGetLogString((__int64)&v41, Buffer, v6, v31);
          v34 = PnpGetLogString((__int64)&DestinationString, v33, v32);
          v35 = PnpGetLogString((__int64)&v43, v34);
          McTemplateK0zzjzzzdd_EtwWriteTransfer(
            *(unsigned int *)(a1 + 404),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_Failure,
            (__int64)v37,
            *(const wchar_t **)(a1 + 48),
            v38,
            (__int64)&v44,
            (const wchar_t *)v35,
            v36,
            v37,
            *(_DWORD *)(a1 + 404),
            v39);
        }
      }
      else if ( (byte_140C0E20A & 8) != 0 )
      {
        v7 = L"null";
        if ( UnicodeString.Buffer )
        {
          v7 = UnicodeString.Buffer;
        }
        v8 = PnpGetLogString((__int64)&v41, Buffer, v6, v7);
        v10 = PnpGetLogString((__int64)&DestinationString, v9, v8);
        v11 = PnpGetLogString((__int64)&v43, v10);
        McTemplateK0zzjzzzdd_EtwWriteTransfer(
          *(unsigned int *)(a1 + 404),
          (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_Success,
          (__int64)v13,
          *(const wchar_t **)(a1 + 48),
          v14,
          (__int64)&v44,
          (const wchar_t *)v11,
          v12,
          v13,
          *(_DWORD *)(a1 + 404),
          v15);
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v43);
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&v41);
}
