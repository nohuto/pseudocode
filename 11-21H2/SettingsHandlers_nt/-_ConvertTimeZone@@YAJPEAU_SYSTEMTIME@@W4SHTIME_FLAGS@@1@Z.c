/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801DEC74
 * Callers:
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801DE290 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801DE7F4 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, __int16 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r8d
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v8; // eax
  struct _TIME_ZONE_INFORMATION *v9; // rax
  signed int LastError; // eax
  bool v11; // sf
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v14; // [rsp+30h] [rbp-C8h] BYREF

  v3 = 0;
  v4 = a2 & 0xFF00;
  v5 = a3 & 0xFF00;
  if ( v4 == 256 )
  {
    if ( v5 != 512 )
      return v3;
    UniversalTime = *a1;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)a1,
                   UniversalTime.wYear,
                   &v14);
    v8 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
  }
  else
  {
    if ( v4 != 512 || v5 != 256 )
      return v3;
    UniversalTime = *a1;
    v9 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)a1,
           UniversalTime.wYear,
           &v14);
    v8 = TzSpecificLocalTimeToSystemTime(v9, &UniversalTime, a1);
  }
  if ( !v8 )
  {
    LastError = GetLastError();
    v11 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v11 = LastError < 0;
    }
    if ( !v11 )
      return (unsigned int)-2147467259;
    return (unsigned int)LastError;
  }
  return v3;
}
