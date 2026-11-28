/*
 * XREFs of _onexit @ 0x18006B6A0
 * Callers:
 *     atexit @ 0x18006B680 (atexit.c)
 * Callees:
 *     sub_18006B75C @ 0x18006B75C (sub_18006B75C.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&stru_1803824A0);
  v2 = (int (*)(void))sub_18006B75C(Func);
  RtlLeaveCriticalSection(&stru_1803824A0);
  return v2;
}
