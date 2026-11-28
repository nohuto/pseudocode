/*
 * XREFs of IPSecGetNumTransforms @ 0x1C0252580
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C019C5D4 (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
