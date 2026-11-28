/*
 * XREFs of ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x1803413F4
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

struct _FILETIME __fastcall wil::filetime::get_system_time(wil::filetime *this)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return SystemTimeAsFileTime;
}
