/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x1800E11C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
