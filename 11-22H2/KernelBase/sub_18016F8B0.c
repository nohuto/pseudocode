/*
 * XREFs of sub_18016F8B0 @ 0x18016F8B0
 * Callers:
 *     sub_1801701DC @ 0x1801701DC (sub_1801701DC.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

int __fastcall sub_18016F8B0(void **a1)
{
  void *v1; // rcx
  int result; // eax

  v1 = *a1;
  result = (_DWORD)v1 + 1;
  if ( (unsigned __int64)v1 + 1 > 1 )
    return CloseHandle(v1);
  return result;
}
