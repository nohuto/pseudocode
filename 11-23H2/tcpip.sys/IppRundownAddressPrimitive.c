/*
 * XREFs of IppRundownAddressPrimitive
 * Callers:
 *     IppRemoveLocalAddressUnderLock
 *     IppUnAddressInterfaceUnderLock
 * Callees:
 *     CarDisableCacheAwareReference
 *     IppCleanupLocalAddress
 */

char __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  char result; // al
  void *v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
  {
    return IppCleanupLocalAddress(v2);
  }
  return result;
}
