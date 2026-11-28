/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C0090FA8
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C00891F4 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C00921C4 (CarDisableCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 */

__int64 __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  __int64 result; // rax
  void *v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( (_BYTE)result )
    return IppCleanupLocalAddress(v2);
  return result;
}
