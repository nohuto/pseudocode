/*
 * XREFs of VfDifAllocateCallbackStorage
 * Callers:
 *     IovAttachDeviceToDeviceStack
 * Callees:
 *     ExAllocatePool2
 */

PVOID VfDifAllocateCallbackStorage()
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'IOfV');
}
