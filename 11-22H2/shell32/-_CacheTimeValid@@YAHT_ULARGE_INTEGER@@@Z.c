/*
 * XREFs of ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x180348290
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180034224 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _CacheTimeValid(union _ULARGE_INTEGER a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime >= a1.QuadPart && *(_QWORD *)&SystemTimeAsFileTime - a1.QuadPart <= 0x5F5E100;
}
