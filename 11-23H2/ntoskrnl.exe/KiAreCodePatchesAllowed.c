/*
 * XREFs of KiAreCodePatchesAllowed
 * Callers:
 *     CcInitializeBcbProfiler
 *     KeCheckedKernelInitialize
 *     sub_140B1B730
 *     VslConnectSwInterrupt
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

_BOOL8 KiAreCodePatchesAllowed()
{
  return (VslGetNestedPageProtectionFlags() & 0x500) != 0;
}
