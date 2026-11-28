/*
 * XREFs of KeyStateListDestroy @ 0x180053834
 * Callers:
 *     EnumTableClear @ 0x1800536E0 (EnumTableClear.c)
 * Callees:
 *     EnumStateClear @ 0x18004C584 (EnumStateClear.c)
 *     StateObjectListClear @ 0x18005369C (StateObjectListClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(_QWORD *a1)
{
  StateObjectListClear((__int64)a1, (void (__fastcall *)(__int64))EnumStateDestroy);
  EnumStateClear(a1 + 7);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
