/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x18009E5C0
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x18009E7F0 (SystemTimeToTzSpecificLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x18009F150 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetClientDynamicTimeZoneInformation @ 0x1800A0064 (GetClientDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  int v2; // eax
  DWORD ClientDynamicTimeZoneInformation; // edi
  _OWORD *v4; // rcx
  __int64 v5; // rdx
  WCHAR *TimeZoneKeyName; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  DWORD Buffer[4]; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t SystemInformation[34]; // [rsp+30h] [rbp-D0h] BYREF
  WORD v17; // [rsp+74h] [rbp-8Ch]
  WORD v18; // [rsp+76h] [rbp-8Ah]
  WORD v19; // [rsp+78h] [rbp-88h]
  WORD v20; // [rsp+7Ah] [rbp-86h]
  WORD v21; // [rsp+7Ch] [rbp-84h]
  WORD v22; // [rsp+7Eh] [rbp-82h]
  WORD v23; // [rsp+80h] [rbp-80h]
  WORD v24; // [rsp+82h] [rbp-7Eh]
  LONG v25; // [rsp+84h] [rbp-7Ch]
  WORD v26; // [rsp+C8h] [rbp-38h]
  WORD v27; // [rsp+CAh] [rbp-36h]
  WORD v28; // [rsp+CCh] [rbp-34h]
  WORD v29; // [rsp+CEh] [rbp-32h]
  WORD v30; // [rsp+D0h] [rbp-30h]
  WORD v31; // [rsp+D2h] [rbp-2Eh]
  WORD v32; // [rsp+D4h] [rbp-2Ch]
  WORD v33; // [rsp+D6h] [rbp-2Ah]
  LONG v34; // [rsp+D8h] [rbp-28h]
  _BYTE v35[260]; // [rsp+DCh] [rbp-24h] BYREF

  memset_0(SystemInformation, 0, 0x1B0uLL);
  Buffer[0] = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return -1;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    ClientDynamicTimeZoneInformation = Buffer[0];
  }
  else
  {
    ClientDynamicTimeZoneInformation = GetClientDynamicTimeZoneInformation(SystemInformation);
  }
  if ( ClientDynamicTimeZoneInformation == -1 )
    return -1;
  v4 = v35;
  pTimeZoneInformation->Bias = *(_DWORD *)SystemInformation;
  v5 = 2LL;
  pTimeZoneInformation->StandardBias = v25;
  pTimeZoneInformation->DaylightBias = v34;
  pTimeZoneInformation->StandardDate.wYear = v17;
  pTimeZoneInformation->StandardDate.wMonth = v18;
  pTimeZoneInformation->StandardDate.wDayOfWeek = v24;
  pTimeZoneInformation->StandardDate.wDay = v19;
  pTimeZoneInformation->StandardDate.wHour = v20;
  pTimeZoneInformation->StandardDate.wMinute = v21;
  pTimeZoneInformation->StandardDate.wSecond = v22;
  pTimeZoneInformation->StandardDate.wMilliseconds = v23;
  pTimeZoneInformation->DaylightDate.wYear = v26;
  pTimeZoneInformation->DaylightDate.wMonth = v27;
  pTimeZoneInformation->DaylightDate.wDayOfWeek = v33;
  pTimeZoneInformation->DaylightDate.wDay = v28;
  pTimeZoneInformation->DaylightDate.wHour = v29;
  pTimeZoneInformation->DaylightDate.wMinute = v30;
  pTimeZoneInformation->DaylightDate.wSecond = v31;
  pTimeZoneInformation->DaylightDate.wMilliseconds = v32;
  TimeZoneKeyName = pTimeZoneInformation->TimeZoneKeyName;
  do
  {
    v7 = v4[1];
    *(_OWORD *)TimeZoneKeyName = *v4;
    v8 = v4[2];
    *((_OWORD *)TimeZoneKeyName + 1) = v7;
    v9 = v4[3];
    *((_OWORD *)TimeZoneKeyName + 2) = v8;
    v10 = v4[4];
    *((_OWORD *)TimeZoneKeyName + 3) = v9;
    v11 = v4[5];
    *((_OWORD *)TimeZoneKeyName + 4) = v10;
    v12 = v4[6];
    *((_OWORD *)TimeZoneKeyName + 5) = v11;
    v13 = v4[7];
    v4 += 8;
    *((_OWORD *)TimeZoneKeyName + 6) = v12;
    TimeZoneKeyName += 64;
    *((_OWORD *)TimeZoneKeyName - 1) = v13;
    --v5;
  }
  while ( v5 );
  pTimeZoneInformation->DynamicDaylightTimeDisabled = v35[256];
  ConvertTimeZoneMuiStrings(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
  return ClientDynamicTimeZoneInformation;
}
