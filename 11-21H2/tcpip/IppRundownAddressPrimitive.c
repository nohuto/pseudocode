/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C0091578
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C0091354 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C008EAC0 (CarDisableCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 */

char __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  char result; // al
  void *v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
    return IppCleanupLocalAddress(v2);
  return result;
}
