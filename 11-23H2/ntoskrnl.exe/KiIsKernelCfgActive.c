/*
 * XREFs of KiIsKernelCfgActive
 * Callers:
 *     KiInitializeKernel
 *     sub_140B1B730
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

__int64 KiIsKernelCfgActive()
{
  return ((unsigned int)VslGetNestedPageProtectionFlags() >> 7) & 1;
}
