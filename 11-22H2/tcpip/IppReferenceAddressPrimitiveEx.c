/*
 * XREFs of IppReferenceAddressPrimitiveEx @ 0x1C018584C
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitiveEx(__int64 a1, int a2)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), a2);
}
