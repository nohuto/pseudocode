/*
 * XREFs of HvlpHandleInsufficientMemory
 * Callers:
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlMapDeviceInterrupt
 *     HvlpDynamicUpdateMicrocode
 *     HvlRegisterDeviceId
 *     HvlSetDeviceCapabilities
 *     HvlSetHpetConfig
 *     HvlSetPasidAddressSpace
 * Callees:
 *     HvlpDepositPages
 */

__int64 __fastcall HvlpHandleInsufficientMemory(__int16 a1)
{
  __int64 v1; // rdx

  v1 = 1LL;
  if ( a1 != 117 && a1 != 130 )
  {
    LOBYTE(v1) = 0;
  }
  return HvlpDepositPages(0, v1, v1, (unsigned __int16)(a1 - 129) <= 1u);
}
