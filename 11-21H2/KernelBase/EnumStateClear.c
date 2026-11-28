/*
 * XREFs of EnumStateClear @ 0x18006E968
 * Callers:
 *     EnumTableGetNextEnum @ 0x1800484D8 (EnumTableGetNextEnum.c)
 *     KeyStateListDestroy @ 0x18006E6B0 (KeyStateListDestroy.c)
 *     EnumStateDestroy @ 0x18006E930 (EnumStateDestroy.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x180048C14 (EnumSubtreeStateClear.c)
 */

void *__fastcall EnumStateClear(void *a1)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)a1 + 6);
  if ( v2 && *((void **)a1 + 4) != v2 || (v2 = (void *)*((_QWORD *)a1 + 5)) != 0LL && *((void **)a1 + 4) != v2 )
    NtClose(v2);
  EnumSubtreeStateClear((void **)a1 + 8);
  EnumSubtreeStateClear((void **)a1 + 47);
  return memset_0(a1, 0, 0x2B0uLL);
}
