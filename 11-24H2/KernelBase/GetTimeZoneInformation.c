/*
 * XREFs of GetTimeZoneInformation @ 0x1800E1200
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetClientTimeZoneInformation @ 0x1800E13E4 (GetClientTimeZoneInformation.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  int v2; // eax
  DWORD ClientTimeZoneInformation; // edi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  WORD v6; // ax
  __int128 v7; // xmm0
  WORD v8; // ax
  __int128 v9; // xmm1
  WORD v10; // ax
  __int128 v11; // xmm0
  WORD v12; // ax
  __int128 v13; // xmm1
  WORD v14; // ax
  __int128 v15; // xmm0
  WORD v16; // ax
  __int128 v17; // xmm1
  DWORD Buffer[4]; // [rsp+20h] [rbp-79h] BYREF
  LONG SystemInformation; // [rsp+30h] [rbp-69h] BYREF
  __int128 v21; // [rsp+34h] [rbp-65h]
  __int128 v22; // [rsp+44h] [rbp-55h]
  __int128 v23; // [rsp+54h] [rbp-45h]
  __int128 v24; // [rsp+64h] [rbp-35h]
  WORD v25; // [rsp+74h] [rbp-25h]
  WORD v26; // [rsp+76h] [rbp-23h]
  WORD v27; // [rsp+78h] [rbp-21h]
  WORD v28; // [rsp+7Ah] [rbp-1Fh]
  WORD v29; // [rsp+7Ch] [rbp-1Dh]
  WORD v30; // [rsp+7Eh] [rbp-1Bh]
  WORD v31; // [rsp+80h] [rbp-19h]
  WORD v32; // [rsp+82h] [rbp-17h]
  LONG v33; // [rsp+84h] [rbp-15h]
  __int128 v34; // [rsp+88h] [rbp-11h]
  __int128 v35; // [rsp+98h] [rbp-1h]
  __int128 v36; // [rsp+A8h] [rbp+Fh]
  __int128 v37; // [rsp+B8h] [rbp+1Fh]
  WORD v38; // [rsp+C8h] [rbp+2Fh]
  WORD v39; // [rsp+CAh] [rbp+31h]
  WORD v40; // [rsp+CCh] [rbp+33h]
  WORD v41; // [rsp+CEh] [rbp+35h]
  WORD v42; // [rsp+D0h] [rbp+37h]
  WORD v43; // [rsp+D2h] [rbp+39h]
  WORD v44; // [rsp+D4h] [rbp+3Bh]
  WORD v45; // [rsp+D6h] [rbp+3Dh]
  LONG v46; // [rsp+D8h] [rbp+3Fh]

  memset_0(&SystemInformation, 0, 0xACuLL);
  Buffer[0] = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, &SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return -1;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    ClientTimeZoneInformation = Buffer[0];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(&SystemInformation);
  }
  if ( ClientTimeZoneInformation != -1 )
  {
    v4 = v21;
    lpTimeZoneInformation->Bias = SystemInformation;
    v5 = v22;
    lpTimeZoneInformation->StandardBias = v33;
    lpTimeZoneInformation->DaylightBias = v46;
    lpTimeZoneInformation->StandardDate.wYear = v25;
    lpTimeZoneInformation->StandardDate.wMonth = v26;
    lpTimeZoneInformation->StandardDate.wDayOfWeek = v32;
    lpTimeZoneInformation->StandardDate.wDay = v27;
    lpTimeZoneInformation->StandardDate.wHour = v28;
    lpTimeZoneInformation->StandardDate.wMinute = v29;
    lpTimeZoneInformation->StandardDate.wSecond = v30;
    lpTimeZoneInformation->StandardDate.wMilliseconds = v31;
    lpTimeZoneInformation->DaylightDate.wYear = v38;
    lpTimeZoneInformation->DaylightDate.wMonth = v39;
    v6 = v45;
    *(_OWORD *)lpTimeZoneInformation->StandardName = v4;
    lpTimeZoneInformation->DaylightDate.wDayOfWeek = v6;
    v7 = v23;
    v8 = v40;
    *(_OWORD *)&lpTimeZoneInformation->StandardName[8] = v5;
    lpTimeZoneInformation->DaylightDate.wDay = v8;
    v9 = v24;
    v10 = v41;
    *(_OWORD *)&lpTimeZoneInformation->StandardName[16] = v7;
    lpTimeZoneInformation->DaylightDate.wHour = v10;
    v11 = v34;
    v12 = v42;
    *(_OWORD *)&lpTimeZoneInformation->StandardName[24] = v9;
    lpTimeZoneInformation->DaylightDate.wMinute = v12;
    v13 = v35;
    v14 = v43;
    *(_OWORD *)lpTimeZoneInformation->DaylightName = v11;
    lpTimeZoneInformation->DaylightDate.wSecond = v14;
    v15 = v36;
    v16 = v44;
    *(_OWORD *)&lpTimeZoneInformation->DaylightName[8] = v13;
    lpTimeZoneInformation->DaylightDate.wMilliseconds = v16;
    v17 = v37;
    *(_OWORD *)&lpTimeZoneInformation->DaylightName[16] = v15;
    *(_OWORD *)&lpTimeZoneInformation->DaylightName[24] = v17;
    ConvertTimeZoneMuiStrings(
      (const wchar_t *)&SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
