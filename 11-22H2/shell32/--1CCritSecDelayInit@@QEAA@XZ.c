/*
 * XREFs of ??1CCritSecDelayInit@@QEAA@XZ @ 0x1800D20D4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_csSyncManagerCreate___0 @ 0x18018A300 (_dynamic_atexit_destructor_for__g_csSyncManagerCreate___0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CCritSecDelayInit::~CCritSecDelayInit(LPCRITICAL_SECTION lpCriticalSection)
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  if ( InitOnceBeginInitialize((LPINIT_ONCE)&lpCriticalSection[1], 1u, &fPending, 0LL) )
    DeleteCriticalSection(lpCriticalSection);
  LOBYTE(lpCriticalSection[1].LockCount) = 1;
}
