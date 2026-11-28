/*
 * XREFs of _onexit @ 0x18006FCB0
 * Callers:
 *     atexit @ 0x18006FC90 (atexit.c)
 * Callees:
 *     _dllonexit3_nolock @ 0x18006FD6C (_dllonexit3_nolock.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = (int (*)(void))dllonexit3_nolock(Func);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
