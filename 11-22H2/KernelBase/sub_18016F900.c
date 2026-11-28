/*
 * XREFs of sub_18016F900 @ 0x18016F900
 * Callers:
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

__int64 __fastcall sub_18016F900(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
    CloseHandle(v2);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    CloseHandle(v3);
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
