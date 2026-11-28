/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C0091728
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C0089974 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C0092944 (CarDisableCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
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
