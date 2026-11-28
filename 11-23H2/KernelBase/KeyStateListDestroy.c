/*
 * XREFs of KeyStateListDestroy @ 0x18005D370
 * Callers:
 *     EnumTableClear @ 0x18005D800 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18005D8E8 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18005DA80 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
