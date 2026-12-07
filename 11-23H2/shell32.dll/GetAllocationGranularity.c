/*
 * XREFs of GetAllocationGranularity
 * Callers:
 *     GetExeTypeFromExeFile
 * Callees:
 *     __security_check_cookie
 */

__int64 GetAllocationGranularity()
{
  __int64 result; // rax
  _SYSTEM_INFO SystemInfo; // [rsp+20h] [rbp-48h] BYREF

  GetSystemInfo(&SystemInfo);
  result = 1LL;
  if ( SystemInfo.dwAllocationGranularity )
  {
    return SystemInfo.dwAllocationGranularity;
  }
  return result;
}
