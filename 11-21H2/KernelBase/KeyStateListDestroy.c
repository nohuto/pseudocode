/*
 * XREFs of KeyStateListDestroy @ 0x18006E6B0
 * Callers:
 *     EnumTableClear @ 0x18006E6F8 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18006E7F0 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18006E968 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
