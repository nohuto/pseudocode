/*
 * XREFs of IppFreePacketList @ 0x1C0190834
 * Callers:
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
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
