/*
 * XREFs of SystemTimeToFileTime @ 0x180067950
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  BOOL v3; // ebx
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v6[0] = lpSystemTime->wYear;
  v6[1] = lpSystemTime->wMonth;
  v6[2] = lpSystemTime->wDay;
  v6[3] = lpSystemTime->wHour;
  v6[4] = lpSystemTime->wMinute;
  v6[5] = lpSystemTime->wSecond;
  v6[6] = lpSystemTime->wMilliseconds;
  v3 = 0;
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v6, v5, 0LL) )
  {
    v3 = 1;
    lpFileTime->dwLowDateTime = v5[0];
    lpFileTime->dwHighDateTime = v5[1];
  }
  else
  {
    BaseSetLastNTError(-1073741811);
  }
  return v3;
}
