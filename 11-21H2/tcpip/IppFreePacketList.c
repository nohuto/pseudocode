/*
 * XREFs of IppFreePacketList @ 0x1C0181ED4
 * Callers:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 */

_SLIST_ENTRY *__fastcall IppFreePacketList(_SLIST_ENTRY *a1)
{
  _SLIST_ENTRY *v1; // rbx
  _SLIST_ENTRY *result; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v1 = v1->Next;
      result = IppFreePacket(a1);
      a1 = v1;
    }
    while ( v1 );
  }
  return result;
}
