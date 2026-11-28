/*
 * XREFs of IppReferenceAddressPrimitiveEx @ 0x1C0177D60
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitiveEx(__int64 a1, int a2)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), a2);
}
