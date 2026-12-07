/*
 * XREFs of IppFreePacketList
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     IppFreePacket
 */

__int64 __fastcall IppFreePacketList(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v1 = (_QWORD *)*v1;
      result = IppFreePacket(a1);
      a1 = v1;
    }
    while ( v1 );
  }
  return result;
}
