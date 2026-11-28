/*
 * XREFs of SetTimeZoneInformation @ 0x18018DE00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     SetClientTimeZoneInformation @ 0x18018D8D0 (SetClientTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall SetTimeZoneInformation(const TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v2; // ebx
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  WORD v5; // ax
  __int128 v6; // xmm0
  WORD v7; // ax
  __int128 v8; // xmm1
  WORD v9; // ax
  __int128 v10; // xmm0
  WORD v11; // ax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  LONG SystemInformation; // [rsp+30h] [rbp-69h] BYREF
  __int128 v18; // [rsp+34h] [rbp-65h]
  __int128 v19; // [rsp+44h] [rbp-55h]
  __int128 v20; // [rsp+54h] [rbp-45h]
  __int128 v21; // [rsp+64h] [rbp-35h]
  WORD wYear; // [rsp+74h] [rbp-25h]
  WORD wMonth; // [rsp+76h] [rbp-23h]
  WORD wDay; // [rsp+78h] [rbp-21h]
  WORD wHour; // [rsp+7Ah] [rbp-1Fh]
  WORD wMinute; // [rsp+7Ch] [rbp-1Dh]
  WORD wSecond; // [rsp+7Eh] [rbp-1Bh]
  WORD wMilliseconds; // [rsp+80h] [rbp-19h]
  WORD wDayOfWeek; // [rsp+82h] [rbp-17h]
  LONG StandardBias; // [rsp+84h] [rbp-15h]
  __int128 v31; // [rsp+88h] [rbp-11h]
  __int128 v32; // [rsp+98h] [rbp-1h]
  __int128 v33; // [rsp+A8h] [rbp+Fh]
  __int128 v34; // [rsp+B8h] [rbp+1Fh]
  WORD v35; // [rsp+C8h] [rbp+2Fh]
  WORD v36; // [rsp+CAh] [rbp+31h]
  WORD v37; // [rsp+CCh] [rbp+33h]
  WORD v38; // [rsp+CEh] [rbp+35h]
  WORD v39; // [rsp+D0h] [rbp+37h]
  WORD v40; // [rsp+D2h] [rbp+39h]
  WORD v41; // [rsp+D4h] [rbp+3Bh]
  WORD v42; // [rsp+D6h] [rbp+3Dh]
  LONG DaylightBias; // [rsp+D8h] [rbp+3Fh]

  memset_0(&SystemInformation, 0, 0xACuLL);
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v3 = *(_OWORD *)lpTimeZoneInformation->StandardName;
    SystemInformation = lpTimeZoneInformation->Bias;
    v4 = *(_OWORD *)&lpTimeZoneInformation->StandardName[8];
    StandardBias = lpTimeZoneInformation->StandardBias;
    DaylightBias = lpTimeZoneInformation->DaylightBias;
    wYear = lpTimeZoneInformation->StandardDate.wYear;
    wMonth = lpTimeZoneInformation->StandardDate.wMonth;
    wDayOfWeek = lpTimeZoneInformation->StandardDate.wDayOfWeek;
    wDay = lpTimeZoneInformation->StandardDate.wDay;
    wHour = lpTimeZoneInformation->StandardDate.wHour;
    wMinute = lpTimeZoneInformation->StandardDate.wMinute;
    wSecond = lpTimeZoneInformation->StandardDate.wSecond;
    wMilliseconds = lpTimeZoneInformation->StandardDate.wMilliseconds;
    v35 = lpTimeZoneInformation->DaylightDate.wYear;
    v36 = lpTimeZoneInformation->DaylightDate.wMonth;
    v42 = lpTimeZoneInformation->DaylightDate.wDayOfWeek;
    v37 = lpTimeZoneInformation->DaylightDate.wDay;
    v5 = lpTimeZoneInformation->DaylightDate.wHour;
    v18 = v3;
    v38 = v5;
    v6 = *(_OWORD *)&lpTimeZoneInformation->StandardName[16];
    v7 = lpTimeZoneInformation->DaylightDate.wMinute;
    v19 = v4;
    v39 = v7;
    v8 = *(_OWORD *)&lpTimeZoneInformation->StandardName[24];
    v9 = lpTimeZoneInformation->DaylightDate.wSecond;
    v20 = v6;
    v40 = v9;
    v10 = *(_OWORD *)lpTimeZoneInformation->DaylightName;
    v11 = lpTimeZoneInformation->DaylightDate.wMilliseconds;
    v21 = v8;
    v41 = v11;
    v12 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[8];
    v31 = v10;
    v13 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[16];
    v32 = v12;
    v14 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[24];
    v33 = v13;
    v34 = v14;
    v15 = NtSetSystemInformation(SystemTimeZoneInformation, &SystemInformation, 0xACu);
    if ( v15 >= 0 )
    {
      v2 = 1;
    }
    else
    {
      BaseSetLastNTError(v15);
      v2 = 0;
    }
  }
  else
  {
    v2 = SetClientTimeZoneInformation(&lpTimeZoneInformation->Bias);
  }
  RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
  return v2;
}
