/*
 * XREFs of EnumTableInit @ 0x1800FFA6C
 * Callers:
 *     ClassesEnumTableInitFn @ 0x1800FFA50 (ClassesEnumTableInitFn.c)
 * Callees:
 *     <none>
 */

NTSTATUS EnumTableInit()
{
  NTSTATUS result; // eax

  unk_1803B0380 = 0LL;
  xmmword_1803B0370 = 0LL;
  gClassesEnumTable = 0;
  result = RtlInitializeCriticalSection(&stru_1803B0348);
  gClassesEnumTable = result >= 0;
  return result;
}
