/*
 * XREFs of SetSystemTime @ 0x180174E30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemTime(const SYSTEMTIME *lpSystemTime)
{
  BOOL v1; // ebx
  int v2; // edi
  ULONG Privilege; // [rsp+20h] [rbp-30h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-28h] BYREF
  LARGE_INTEGER Time; // [rsp+30h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+38h] [rbp-18h] BYREF

  TimeFields.Year = lpSystemTime->wYear;
  v1 = 1;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  if ( !RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    v2 = -1073741811;
LABEL_6:
    v1 = 0;
    BaseSetLastNTError(v2);
    return v1;
  }
  ReturnedState = 0LL;
  Privilege = 12;
  RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  v2 = NtSetSystemTime(&Time, 0LL);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v2 < 0 )
    goto LABEL_6;
  return v1;
}
