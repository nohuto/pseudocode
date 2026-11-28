/*
 * XREFs of IPSecGetNumTransforms @ 0x1C025641E
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C00E0AC8 (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
