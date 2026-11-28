/*
 * XREFs of GetAllocationGranularity @ 0x1802475DC
 * Callers:
 *     GetExeTypeFromExeFile @ 0x1802476B0 (GetExeTypeFromExeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
