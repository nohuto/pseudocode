/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x1C01A2404
 * Callers:
 *     IppDeleteReassembly @ 0x1C019BA88 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1C01A03E4 (IppDeleteFragmentGroup.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C02681D0 (IPSecDestroyInboundPacketContext.c)
 */

void *__fastcall IPsecDestroyReassemblyContext(void **a1)
{
  void *result; // rax
  void *v3; // rcx

  result = &gIPsecDummyReassemblyCtxtInitializer;
  v3 = *a1;
  if ( v3 != &gIPsecDummyReassemblyCtxtInitializer && v3 )
    result = (void *)IPSecDestroyInboundPacketContext(v3);
  *a1 = 0LL;
  return result;
}
