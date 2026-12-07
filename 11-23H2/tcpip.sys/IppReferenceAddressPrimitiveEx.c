/*
 * XREFs of IppReferenceAddressPrimitiveEx
 * Callers:
 *     IppDispatchReceivePacketHelper
 * Callees:
 *     CarAcquireCacheAwareReference
 */

signed __int64 __fastcall IppReferenceAddressPrimitiveEx(__int64 a1, int a2)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), a2);
}
