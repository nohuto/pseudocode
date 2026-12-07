/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
