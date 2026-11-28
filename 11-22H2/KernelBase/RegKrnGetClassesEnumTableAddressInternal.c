/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x18007C890
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&RunOnce, InitFn, 0LL, 0LL);
  return &byte_180383C70;
}
