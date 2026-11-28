/*
 * XREFs of ?PauseTimer@CProgressTimer@@UEAAJXZ @ 0x1804D0640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressTimer::PauseTimer(CProgressTimer *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( ++*((_DWORD *)this + 2222) == 1 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    *((LARGE_INTEGER *)this + 1112) = PerformanceCount;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
