/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180048A90
 * Callers:
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800C46F4 (BaseRegEnumKeyOld.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
