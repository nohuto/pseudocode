/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x1800CC7D0
 * Callers:
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x180189CB0 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(LPCRITICAL_SECTION lpCriticalSection)
{
  ULONG_PTR i; // rdi
  HANDLE LockSemaphore; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < lpCriticalSection[1].SpinCount; ++i )
    CoTaskMemFree(*((LPVOID *)lpCriticalSection[1].LockSemaphore + i));
  LockSemaphore = lpCriticalSection[1].LockSemaphore;
  if ( LockSemaphore )
  {
    CoTaskMemFree(LockSemaphore);
    lpCriticalSection[1].LockSemaphore = 0LL;
  }
  lpCriticalSection[1].SpinCount = 0LL;
  *(_QWORD *)&lpCriticalSection[2].LockCount = 0LL;
  lpCriticalSection[1].SpinCount = 0LL;
  *(_QWORD *)&lpCriticalSection[2].LockCount = 0LL;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&lpCriticalSection[1], 1u, &fPending, 0LL) )
    DeleteCriticalSection(lpCriticalSection);
  LOBYTE(lpCriticalSection[1].LockCount) = 1;
}
