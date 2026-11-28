/*
 * XREFs of SystemTimeToFileTime @ 0x1800B4730
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  WORD wMinute; // ax
  struct _FILETIME v5; // [rsp+20h] [rbp-28h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v6[0] = lpSystemTime->wYear;
  v6[1] = lpSystemTime->wMonth;
  v6[2] = lpSystemTime->wDay;
  v6[3] = lpSystemTime->wHour;
  wMinute = lpSystemTime->wMinute;
  v6[5] = lpSystemTime->wSecond;
  v6[6] = lpSystemTime->wMilliseconds;
  v6[7] = 0;
  v5 = 0LL;
  v6[4] = wMinute;
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v6, &v5) )
  {
    *lpFileTime = v5;
    return 1;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
}
