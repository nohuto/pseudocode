/*
 * XREFs of IppFreePacketList @ 0x1C018FAD4
 * Callers:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 */

void __fastcall IppFreePacketList(_QWORD *a1)
{
  _QWORD *v1; // rbx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v1 = (_QWORD *)*v1;
      IppFreePacket(a1);
      a1 = v1;
    }
    while ( v1 );
  }
}
