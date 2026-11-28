/*
 * XREFs of EnumSubtreeStateClear @ 0x18005DC1C
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     EnumStateClear @ 0x18005DA80 (EnumStateClear.c)
 *     EnumStateInit @ 0x18005DAE8 (EnumStateInit.c)
 *     ClassKeyCountSubKeys @ 0x1800F80E8 (ClassKeyCountSubKeys.c)
 *     EnumStateChooseNext @ 0x18017BD8C (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x18017BEF8 (EnumStateCompareSubtrees.c)
 *     EnumStateGetNextEnum @ 0x18017C33C (EnumStateGetNextEnum.c)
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
