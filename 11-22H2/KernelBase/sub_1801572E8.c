/*
 * XREFs of sub_1801572E8 @ 0x1801572E8
 * Callers:
 *     sub_180156904 @ 0x180156904 (sub_180156904.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1801572E8(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
