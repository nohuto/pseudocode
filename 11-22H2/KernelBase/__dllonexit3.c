/*
 * XREFs of __dllonexit3 @ 0x18006B700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B75C @ 0x18006B75C (sub_18006B75C.c)
 */

__int64 __fastcall _dllonexit3(PVOID Pointer)
{
  __int64 v2; // rbx

  RtlEnterCriticalSection(&stru_1803824A0);
  v2 = sub_18006B75C(Pointer);
  RtlLeaveCriticalSection(&stru_1803824A0);
  return v2;
}
