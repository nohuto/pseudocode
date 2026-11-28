/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x1C0195328
 * Callers:
 *     IppDeleteReassembly @ 0x1C018E718 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1C01932A0 (IppDeleteFragmentGroup.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C025DF68 (IPSecDestroyInboundPacketContext.c)
 */

void *__fastcall IPsecDestroyReassemblyContext(_SLIST_ENTRY **a1)
{
  void *result; // rax
  _SLIST_ENTRY *v3; // rcx

  result = &gIPsecDummyReassemblyCtxtInitializer;
  v3 = *a1;
  if ( v3 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v3 )
    result = (void *)IPSecDestroyInboundPacketContext(v3);
  *a1 = 0LL;
  return result;
}
