/*
 * XREFs of EnumStateDestroy @ 0x18005D5A0
 * Callers:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005D938 (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x18005DA80 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
