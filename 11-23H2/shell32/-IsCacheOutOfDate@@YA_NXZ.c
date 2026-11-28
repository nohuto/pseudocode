/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x18053BCA8
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1801D0CF4 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18053B9FC (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
