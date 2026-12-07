/*
 * XREFs of ?ndisInitializeStackTraces@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void ndisInitializeStackTraces(void)
{
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  HashTable = &unk_1C00F55B0;
  KeInitializeSpinLock(&ndisStackTraces);
  unk_1C00F55AB = 4;
  unk_1C00F55D8 = 0;
  unk_1C00F55A9 = 0;
  unk_1C00F55A8 = RtlCreateHashTable(&HashTable, 0, 0);
}
