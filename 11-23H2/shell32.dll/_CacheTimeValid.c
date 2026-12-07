/*
 * XREFs of ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall _CacheTimeValid(union _ULARGE_INTEGER a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime >= a1.QuadPart && *(_QWORD *)&SystemTimeAsFileTime - a1.QuadPart <= 0x5F5E100;
}
