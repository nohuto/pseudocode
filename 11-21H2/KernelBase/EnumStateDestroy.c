/*
 * XREFs of EnumStateDestroy @ 0x18006E930
 * Callers:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18006E840 (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x18006E968 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
