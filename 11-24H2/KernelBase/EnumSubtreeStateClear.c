/*
 * XREFs of EnumSubtreeStateClear @ 0x1800530B0
 * Callers:
 *     EnumStateClear @ 0x18004C584 (EnumStateClear.c)
 *     EnumStateInit @ 0x180050848 (EnumStateInit.c)
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 *     ClassKeyCountSubKeys @ 0x1800530F8 (ClassKeyCountSubKeys.c)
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
