/*
 * XREFs of EnumSubtreeStateClear @ 0x180048C14
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001910 (ClassKeyCountSubKeys.c)
 *     EnumStateGetNextEnum @ 0x1800485F8 (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x1800486DC (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x180048AC8 (EnumStateCompareSubtrees.c)
 *     EnumStateClear @ 0x18006E968 (EnumStateClear.c)
 *     EnumStateInit @ 0x18006F410 (EnumStateInit.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall EnumSubtreeStateClear(void **a1)
{
  void **v1; // r8
  BOOLEAN result; // al

  v1 = (void **)*a1;
  if ( *a1 )
  {
    result = (_BYTE)a1 + 24;
    if ( v1 != a1 + 3 )
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  *a1 = 0LL;
  return result;
}
