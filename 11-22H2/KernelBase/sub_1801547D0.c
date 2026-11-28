/*
 * XREFs of sub_1801547D0 @ 0x1801547D0
 * Callers:
 *     sub_180154FD8 @ 0x180154FD8 (sub_180154FD8.c)
 * Callees:
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 */

BOOLEAN __fastcall sub_1801547D0(__int64 a1)
{
  HKEY *v2; // rcx
  BOOLEAN result; // al
  void *v4; // r8

  v2 = *(HKEY **)a1;
  if ( v2 )
    result = CloseStateContainer(v2);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return result;
}
