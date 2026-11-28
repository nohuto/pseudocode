/*
 * XREFs of IPsecCheckInterfaceAndPacket @ 0x1C026E2DC
 * Callers:
 *     IPSecSendOffload @ 0x1C026DEE8 (IPSecSendOffload.c)
 * Callees:
 *     IPSecIsOptionsOffloadable @ 0x1C01ABE00 (IPSecIsOptionsOffloadable.c)
 *     IPSecIsPacketFragmentation @ 0x1C026D698 (IPSecIsPacketFragmentation.c)
 */

bool __fastcall IPsecCheckInterfaceAndPacket(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8)
{
  bool v11; // al
  bool result; // al

  if ( a3 )
    v11 = a7 != 0;
  else
    v11 = a6 > 0x14;
  if ( !v11 )
    return a8 || !IPSecIsPacketFragmentation(a1, a2, a3, a6, a7, a5);
  result = IPSecIsOptionsOffloadable(a4, a3);
  if ( result )
    return a8 || !IPSecIsPacketFragmentation(a1, a2, a3, a6, a7, a5);
  return result;
}
