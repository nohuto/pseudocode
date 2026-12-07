/*
 * XREFs of HvlSwitchVirtualAddressSpace
 * Callers:
 *     KiAttachProcess
 *     KiDetachProcess
 *     KiStackAttachProcess
 *     KiSwapDirectoryTableBaseTarget
 *     SwapContext
 * Callees:
 *     HvcallInitiateHypercall
 */

__int64 __fastcall HvlSwitchVirtualAddressSpace(__int64 a1)
{
  return HvcallInitiateHypercall(65537LL, a1);
}
