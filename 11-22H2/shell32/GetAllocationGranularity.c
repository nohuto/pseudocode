/*
 * XREFs of GetAllocationGranularity @ 0x18024764C
 * Callers:
 *     GetExeTypeFromExeFile @ 0x180247720 (GetExeTypeFromExeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 GetAllocationGranularity()
{
  __int64 result; // rax
  _SYSTEM_INFO SystemInfo; // [rsp+20h] [rbp-48h] BYREF

  GetSystemInfo(&SystemInfo);
  result = 1LL;
  if ( SystemInfo.dwAllocationGranularity )
    return SystemInfo.dwAllocationGranularity;
  return result;
}
