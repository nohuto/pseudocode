/*
 * XREFs of ?fire_immediately@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@AEAAXXZ @ 0x1802876B4
 * Callers:
 *     ?await_suspend@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@QEAAXU?$coroutine_handle@X@experimental@6@@Z @ 0x180287188 (-await_suspend@awaitable@-1--resume_after@winrt@@YA@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@ch.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x1800F05F0 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryW_0 @ 0x1800F05FC (LoadLibraryW_0.c)
 *     WINRT_IMPL_SetThreadpoolTimer @ 0x1800F07F0 (WINRT_IMPL_SetThreadpoolTimer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall `winrt::resume_after'::`2'::awaitable::fire_immediately(__int64 a1)
{
  FARPROC ProcAddress; // rax
  HMODULE LibraryW_0; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp-18h] BYREF

  ProcAddress = (FARPROC)``winrt::resume_after'::`2'::awaitable::fire_immediately'::`2'::handler[0];
  if ( !``winrt::resume_after'::`2'::awaitable::fire_immediately'::`2'::handler[0] )
  {
    LibraryW_0 = LoadLibraryW_0(L"kernel32.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "SetThreadpoolTimerEx");
    if ( !ProcAddress )
      ProcAddress = `winrt::resume_after'::`2'::awaitable::fallback_SetThreadpoolTimerEx;
    ``winrt::resume_after'::`2'::awaitable::fire_immediately'::`2'::handler[0] = (__int64)ProcAddress;
  }
  if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ProcAddress)(*(_QWORD *)(a1 + 8), 0LL, 0LL, 0LL) )
  {
    pftDueTime = 0LL;
    WINRT_IMPL_SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 8), &pftDueTime, 0, 0);
  }
}
