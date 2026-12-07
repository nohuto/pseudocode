/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IPSecGetNumTransforms
 */

__int64 __fastcall IPSecInitCurrentTransformInboundPacketContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)IPSecGetNumTransforms(a1) - 1;
  *(_DWORD *)(a2 + 24) = result;
  return result;
}
